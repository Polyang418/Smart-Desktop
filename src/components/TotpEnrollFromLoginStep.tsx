import { type FormEvent, useRef, useState } from "react";

interface Props {
  enrollToken: string;
  onSuccess: () => void | Promise<void>;
}
}: Props) {
  const inputRef = useRef<HTMLInputElement>(null);
  async function handleSubmit(e: FormEvent) {
      await onSuccess();
    } catch (e2) {
      inputRef.current?.focus();
      setLocalErr(String(e2));

        </div>
          {t("auth.totpSecretHint")}
        <label className={styles.label} htmlFor="totp-enroll-login">
            pattern="[0-9]{6}"
            autoComplete="one-time-code"
            required
            onChange={(e) => setCode(e.target.value.replace(/\D/g, ""))}

  );
