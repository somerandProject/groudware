// rea decompile_all
// name: FUN_00ca5cb8
// address: 0xca5cb8
// body: available
// range: 0xca5cb8-0xca5ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xca5ddc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca5cb8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  char *local_168;
  undefined4 local_160;
  undefined1 auStack_158 [16];
  char *local_148;
  char *local_140;
  undefined8 uStack_138;
  char *local_40;
  undefined4 local_38;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_00ca7488(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_00ca7488(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x130) = 0;
  FUN_00ca7488(param_1 + 0xd8);
  if (*(long *)(param_1 + 0x10) != 0) {
    WebRtcAecm_Free();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  lVar1 = WebRtcAecm_Create();
  *(long *)(param_1 + 0x10) = lVar1;
  if (lVar1 == 0) {
    uVar2 = __cxa_allocate_exception(0x108);
    local_40 = "Failed to allocate WebRTC AECM instance";
    local_38 = 0x27;
                    /* try { // try from 00ca5d84 to 00ca5d8f has its CatchHandler @ 00ca5e10 */
    FUN_0121c414(auStack_158,&local_40);
                    /* try { // try from 00ca5d90 to 00ca5d9f has its CatchHandler @ 00ca5e00 */
    FUN_00ca718c(&local_148,auStack_158,12000);
    local_140 = "/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp";
    uStack_138 = 0x1e10000003b;
                    /* try { // try from 00ca5db8 to 00ca5ddf has its CatchHandler @ 00ca5de4 */
    FUN_00ca7230(uVar2,&local_148);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013e32c8,FUN_00ca7334);
  }
                    /* try { // try from 00ca5d14 to 00ca5d17 has its CatchHandler @ 00ca5e28 */
  uVar2 = WebRtcAecm_Init(lVar1,*(undefined4 *)(param_1 + 8));
  local_160 = 0x29;
  local_168 = "Failed to initialize WebRTC AECM instance";
  local_148 = "/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp";
  local_140 = (char *)0x1e60000003b;
                    /* try { // try from 00ca5d44 to 00ca5d4f has its CatchHandler @ 00ca5e24 */
  FUN_00ca6634(uVar2,&local_168,&local_148);
  return;
}

