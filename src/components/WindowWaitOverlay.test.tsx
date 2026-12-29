import { render, screen } from "@testing-library/react";
import { WindowWaitOverlay } from "./WindowWaitOverlay";
describe("WindowWaitOverlay", () => {
    render(<WindowWaitOverlay active={false} label="Working" />);
    expect(overlay).toHaveAttribute("aria-busy", "true");
    expect(screen.getByText("Importing files…")).toBeInTheDocument();
  });
    render(<WindowWaitOverlay active />);
    render(<WindowWaitOverlay active label="   " />);
    expect(container).toBeEmptyDOMElement();
});
