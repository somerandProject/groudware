// rea decompile_all
// name: FUN_00e71bd4
// address: 0xe71bd4
// body: available
// range: 0xe71bd4-0xe71f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e71bd4(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  *param_1 = &PTR_LAB_013e9358;
                    /* try { // try from 00e71bf4 to 00e71bf7 has its CatchHandler @ 00e71f4c */
  FUN_00e71fc0();
                    /* try { // try from 00e71bfc to 00e71c03 has its CatchHandler @ 00e71f38 */
  FUN_0109ef70(param_1 + 0x46);
  plVar2 = (long *)param_1[0x47];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71c28 to 00e71c2f has its CatchHandler @ 00e71f20 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0x45] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x45] + 8))();
  }
  param_1[0x45] = 0xffffffffffffffff;
                    /* try { // try from 00e71c74 to 00e71c7b has its CatchHandler @ 00e71f34 */
  FUN_0109ef70(param_1 + 0x43);
  plVar2 = (long *)param_1[0x44];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71ca0 to 00e71ca7 has its CatchHandler @ 00e71f1c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00e71864(param_1 + 0x31);
  plVar2 = (long *)param_1[0x30];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71cf8 to 00e71cff has its CatchHandler @ 00e71f18 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = (void *)param_1[0x2e];
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e524(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x2d];
  param_1[0x2e] = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e6c0(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[0x2d] = 0xffffffffffffffff;
  FUN_00e719fc(param_1 + 0x1b);
  if ((long *)param_1[0x1a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1a] + 8))();
  }
  param_1[0x1a] = 0xffffffffffffffff;
                    /* try { // try from 00e71d88 to 00e71d8f has its CatchHandler @ 00e71f30 */
  FUN_0109ef70(param_1 + 0x18);
  plVar2 = (long *)param_1[0x19];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71db4 to 00e71dbb has its CatchHandler @ 00e71f14 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0x17] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x17] + 8))();
  }
  param_1[0x17] = 0xffffffffffffffff;
                    /* try { // try from 00e71e00 to 00e71e07 has its CatchHandler @ 00e71f2c */
  FUN_0109ef70(param_1 + 0x15);
  plVar2 = (long *)param_1[0x16];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71e2c to 00e71e33 has its CatchHandler @ 00e71f10 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0x14] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x14] + 8))();
  }
  param_1[0x14] = 0xffffffffffffffff;
                    /* try { // try from 00e71e78 to 00e71e7f has its CatchHandler @ 00e71f28 */
  FUN_0109ef70(param_1 + 0x12);
  plVar2 = (long *)param_1[0x13];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e71ea4 to 00e71eab has its CatchHandler @ 00e71f0c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0090faf8(param_1 + 0xd);
  FUN_0121c4d4(param_1 + 8);
  plVar2 = (long *)param_1[6];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e71ef4 to 00e71ef7 has its CatchHandler @ 00e71f24 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 1);
    param_1[6] = 0;
  }
  return;
}

