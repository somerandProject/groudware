// rea decompile_all
// name: Softphone::Gui::AndroidContext::getBridgeComponents
// address: 0x8d3aac
// body: available
// range: 0x8d3aac-0x8d3bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Gui::AndroidContext::getBridgeComponents(Rtp::Bridge::ControllerBase*) const */

void Softphone::Gui::AndroidContext::getBridgeComponents(ControllerBase *param_1)

{
  long *plVar1;
  AndroidSession *this;
  long *plVar2;
  long in_x8;
  
  FUN_00c6db28();
                    /* try { // try from 008d3ad0 to 008d3ad7 has its CatchHandler @ 008d3c58 */
  plVar1 = operator_new(0x88);
  *plVar1 = (long)&PTR__AndroidSession_013cbd28;
                    /* try { // try from 008d3aec to 008d3aef has its CatchHandler @ 008d3c48 */
  cz::acrobits::libsoftphone::video::IncomingVideoDriver::IncomingVideoDriver
            ((IncomingVideoDriver *)(plVar1 + 1));
  *(undefined1 *)((long)plVar1 + 0x4c) = 0;
  plVar1[8] = (long)plVar1 + 0x4c;
  *(undefined4 *)(plVar1 + 9) = 0;
  *(undefined1 *)(plVar1 + 10) = 0;
  plVar1[0xc] = 0;
  plVar1[0xb] = 0;
  plVar1[0xe] = 0;
  plVar1[0xd] = 0;
  *(undefined8 *)((long)plVar1 + 0x77) = 0;
  plVar1[0x10] = 0;
                    /* try { // try from 008d3b18 to 008d3b1f has its CatchHandler @ 008d3c30 */
  this = operator_new(0x1d8);
                    /* try { // try from 008d3b24 to 008d3b27 has its CatchHandler @ 008d3c20 */
  Video::Capture::AndroidSession::AndroidSession(this);
                    /* try { // try from 008d3b28 to 008d3b2f has its CatchHandler @ 008d3c08 */
  plVar2 = operator_new(0x118);
                    /* try { // try from 008d3b3c to 008d3b4b has its CatchHandler @ 008d3bc4 */
  FUN_00b6c518();
  if (this != (AndroidSession *)0x0) {
    (**(code **)(*(long *)this + 0x48))();
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(in_x8 + 0x18);
  *(long **)(in_x8 + 0x18) = plVar2;
  *plVar2 = (long)&PTR_FUN_013cb970;
  if ((plVar1 != plVar2) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  return;
}

