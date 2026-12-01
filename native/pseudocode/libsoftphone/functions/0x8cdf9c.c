// rea decompile_all
// name: Rtp::Bridge::Controller::Controller
// address: 0x8cdf9c
// body: available
// range: 0x8cdf9c-0x8ce0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::Controller(PreferenceKeys::Keys&, Call::Repository&,
   ali::callback<Rtp::Bridge::ControllerComponents (Rtp::Bridge::ControllerBase*)>) */

void __thiscall
Rtp::Bridge::Controller::Controller
          (Controller *this,undefined8 param_1,undefined8 param_2,long param_4)

{
  void *pvVar1;
  long *plVar2;
  undefined **local_a0;
  Controller *pCStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  pvVar1 = operator_new(0x330);
                    /* try { // try from 008cdfd0 to 008cdfd3 has its CatchHandler @ 008ce154 */
  FUN_00c92e90();
  *(void **)(this + 0x1e8) = pvVar1;
  plVar2 = *(long **)(param_4 + 0x28);
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 008cdffc to 008ce003 has its CatchHandler @ 008ce0e0 */
    local_48 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_70);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 008ce00c to 008ce01f has its CatchHandler @ 008ce138 */
  FUN_00b93994(this,param_1,param_2,&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008ce030 to 008ce037 has its CatchHandler @ 008ce0dc */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined ***)this = &PTR__Controller_013ca8c8;
                    /* try { // try from 008ce054 to 008ce05b has its CatchHandler @ 008ce128 */
  FUN_0132b014(this + 0x1f8);
                    /* try { // try from 008ce060 to 008ce063 has its CatchHandler @ 008ce118 */
  FUN_0070aa70(this + 0x220);
  uStack_7c = 0;
  uStack_80 = 0;
  local_90 = &LAB_00b98730;
  uStack_88 = 0;
  local_a0 = &PTR_LAB_013cb370;
  pCStack_98 = this;
  local_78 = (long *)&local_a0;
                    /* try { // try from 008ce094 to 008ce09b has its CatchHandler @ 008ce0f0 */
  FUN_00c9c284(*(undefined8 *)(this + 0x1e8),&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008ce0ac to 008ce0b3 has its CatchHandler @ 008ce0d8 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
  }
                    /* try { // try from 008ce0b8 to 008ce0bf has its CatchHandler @ 008ce0e8 */
  FUN_00c9c648(*(undefined8 *)(this + 0x1e8),param_2);
  return;
}

