// rea decompile_all
// name: FUN_00ce9d20
// address: 0xce9d20
// body: available
// range: 0xce9d20-0xcea07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcea078 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce9d20(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
                    /* try { // try from 00ce9d34 to 00ce9d4b has its CatchHandler @ 00cea0b8 */
  FUN_00cea154(param_1,0);
  if (*(long *)(param_1 + 1000) == 0) {
    FUN_00ce857c(param_1);
  }
  if (*(long **)(param_1 + 0x400) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x400) + 8))();
  }
  *(undefined8 *)(param_1 + 0x400) = 0xffffffffffffffff;
                    /* try { // try from 00ce9d6c to 00ce9d73 has its CatchHandler @ 00cea0a4 */
  FUN_0109ef70(param_1 + 0x3f0);
  plVar2 = *(long **)(param_1 + 0x3f8);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ce9d98 to 00ce9d9f has its CatchHandler @ 00cea08c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 1000) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 1000) + 8))();
  }
  *(undefined8 *)(param_1 + 1000) = 0xffffffffffffffff;
                    /* try { // try from 00ce9de4 to 00ce9deb has its CatchHandler @ 00cea0a0 */
  FUN_0109ef70(param_1 + 0x3d8);
  plVar2 = *(long **)(param_1 + 0x3e0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ce9e10 to 00ce9e17 has its CatchHandler @ 00cea088 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00cf7a44(param_1 + 0x3c0);
                    /* try { // try from 00ce9e48 to 00ce9e4f has its CatchHandler @ 00cea09c */
  FUN_0109ef70(param_1 + 0x3b0);
  plVar2 = *(long **)(param_1 + 0x3b8);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ce9e74 to 00ce9e7b has its CatchHandler @ 00cea084 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x3a8);
  if (pvVar3 != (void *)0x0) {
    FUN_00cf5db8(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
  FUN_00cf7a44(param_1 + 0x390);
                    /* try { // try from 00ce9ecc to 00ce9ed3 has its CatchHandler @ 00cea098 */
  FUN_0109ef70(param_1 + 0x380);
  plVar2 = *(long **)(param_1 + 0x388);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ce9ef8 to 00ce9eff has its CatchHandler @ 00cea080 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x378);
  if (pvVar3 != (void *)0x0) {
    FUN_00cf5db8(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x378) = 0xffffffffffffffff;
  FUN_00cf7a44(param_1 + 0x360);
                    /* try { // try from 00ce9f50 to 00ce9f57 has its CatchHandler @ 00cea094 */
  FUN_0109ef70(param_1 + 0x350);
  plVar2 = *(long **)(param_1 + 0x358);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ce9f7c to 00ce9f83 has its CatchHandler @ 00cea07c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x348);
  if (pvVar3 != (void *)0x0) {
    FUN_00cf5db8(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x348) = 0xffffffffffffffff;
                    /* try { // try from 00ce9fcc to 00ce9fcf has its CatchHandler @ 00cea090 */
  FUN_012339fc(*(undefined4 *)(param_1 + 0x340));
  *(undefined4 *)(param_1 + 0x340) = 0xffffffff;
  FUN_006c5e58(param_1 + 0x330);
  FUN_0121c4d4(param_1 + 800);
  FUN_0122c6f4(param_1 + 0x2f0);
  FUN_0122c6f4(param_1 + 0x2b8);
  FUN_00cdec1c(param_1 + 0x90);
  if (*(long **)(param_1 + 0x88) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x88) + 8))();
  }
  *(undefined8 *)(param_1 + 0x88) = 0xffffffffffffffff;
  FUN_00a22c88(param_1 + 0x80);
  FUN_00a22c88(param_1 + 0x78);
  FUN_00a22c88(param_1 + 0x70);
  FUN_0121c4d4(param_1 + 0x60);
  FUN_0121c4d4(param_1 + 0x50);
  FUN_006c5e58(param_1 + 0x40);
  FUN_0121c4d4(param_1 + 0x30);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 8);
  return;
}

