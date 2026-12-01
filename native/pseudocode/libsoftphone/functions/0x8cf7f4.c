// rea decompile_all
// name: Rtp::Bridge::Controller::desiredMode
// address: 0x8cf7f4
// body: available
// range: 0x8cf7f4-0x8cf9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::desiredMode() const */

undefined8 __thiscall Rtp::Bridge::Controller::desiredMode(Controller *this)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  double dVar5;
  undefined **local_70;
  Controller *pCStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 local_50;
  undefined1 uStack_49;
  long *local_48;
  undefined1 auStack_40 [16];
  
  FUN_0073f7c4(&local_70);
                    /* try { // try from 008cf838 to 008cf83b has its CatchHandler @ 008cf9ec */
  uVar2 = FUN_0127a670(auStack_40 + (long)(local_70[-3] + -0x30),
                       (long)&DAT_0143e600 + *(long *)(DAT_0143e600 + -0x18));
  FUN_012c2f94(&local_70,&PTR_PTR_013b8e48);
  local_50 = 0x13a97e0;
  uStack_49 = 0;
  FUN_0126cb58(auStack_40);
  if ((uVar2 & 1) != 0) {
    return 5;
  }
  local_60 = 0;
  uStack_58 = 0;
  uStack_51 = 0;
  local_50 = 0;
  local_70 = &PTR_LAB_013cb878;
  pCStack_68 = this;
  local_48 = (long *)&local_70;
                    /* try { // try from 008cf894 to 008cf89b has its CatchHandler @ 008cf9d8 */
  uVar2 = FUN_008d19cc(&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008cf8b0 to 008cf8b7 has its CatchHandler @ 008cf9d4 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
  }
  if ((uVar2 & 1) == 0) {
    local_60 = 0;
    uStack_58 = 0;
    uStack_51 = 0;
    local_50 = 0;
    local_70 = &PTR_LAB_013cb8b8;
    pCStack_68 = this;
    local_48 = (long *)&local_70;
                    /* try { // try from 008cf8d8 to 008cf8df has its CatchHandler @ 008cf9d0 */
    uVar2 = FUN_008d19cc(&local_70);
    if (local_48 != (long *)0x0) {
                    /* try { // try from 008cf8f4 to 008cf8fb has its CatchHandler @ 008cf9cc */
      (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    }
    if ((uVar2 & 1) == 0) {
      if (this[0x1a9] != (Controller)0x0) goto LAB_008cf910;
      if ((*(long *)(this + 0x160) != 0) && (*(long *)(*(long *)(this + 0x160) + 0x18) != 0)) {
        return 6;
      }
      if (*(char *)(*(long *)(this + 0x168) + 0x10) != '\0') {
        return 2;
      }
      plVar4 = *(long **)(this + 0x170);
      if ((*(char *)((long)plVar4 + 0x21) == '\0') ||
         ((plVar4[2] == 0 && (uVar2 = (**(code **)(*plVar4 + 0x28))(), (uVar2 & 1) == 0)))) {
        iVar1 = (**(code **)(*(long *)this + 0xa0))(this);
        if ((0 < iVar1) &&
           ((*(int *)(this + 0x130) != 0 ||
            ((*(double *)(this + 0x138) != 0.0 &&
             (dVar5 = (double)FUN_012374b4(), dVar5 < *(double *)(this + 0x138) + 0.5)))))) {
          return 4;
        }
        return 0;
      }
    }
    uVar3 = 3;
  }
  else {
LAB_008cf910:
    uVar3 = 1;
  }
  return uVar3;
}

