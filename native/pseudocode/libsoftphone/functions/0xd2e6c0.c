// rea decompile_all
// name: FUN_00d2e6c0
// address: 0xd2e6c0
// body: available
// range: 0xd2e6c0-0xd2ed8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd2ed88 to 0xd68764 FUN_00d68764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2e6c0(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long *plVar4;
  
                    /* try { // try from 00d2e6d4 to 00d2e6ff has its CatchHandler @ 00d2ede8 */
  FUN_00d2ef20();
  FUN_00d2f018(param_1,param_1 + 0x13b0);
  FUN_00d2f220(param_1,param_1 + 0x1248);
                    /* try { // try from 00d2e708 to 00d2e70f has its CatchHandler @ 00d2edd4 */
  FUN_0109ef70(param_1 + 0x16c0);
  plVar4 = *(long **)(param_1 + 0x16c8);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e734 to 00d2e73b has its CatchHandler @ 00d2edac */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00d2e768 to 00d2e76f has its CatchHandler @ 00d2edd0 */
  FUN_0109ef70(param_1 + 0x16b0);
  plVar4 = *(long **)(param_1 + 0x16b8);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e794 to 00d2e79b has its CatchHandler @ 00d2eda8 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0x16a0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x16a0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x16a0) = 0xffffffffffffffff;
                    /* try { // try from 00d2e7e4 to 00d2e7eb has its CatchHandler @ 00d2edcc */
  FUN_0109ef70(param_1 + 0x1690);
  plVar4 = *(long **)(param_1 + 0x1698);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e810 to 00d2e817 has its CatchHandler @ 00d2eda4 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0x1688) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1688) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1688) = 0xffffffffffffffff;
  FUN_00d2e16c(param_1 + 0x1680);
  FUN_00d55250(param_1 + 0x1668);
  puVar2 = (undefined8 *)(param_1 + 0x1653U & 0xfffffffffffffff8);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined4 *)(param_1 + 0x1648) = 0x7fffffff;
  FUN_00d2e250(param_1 + 0x1520);
  FUN_00d2e388(param_1 + 0x13b0);
  *(undefined ***)(param_1 + 0x1248) = &PTR_FUN_013e6210;
  *(undefined ***)(param_1 + 0x1250) = &PTR_LAB_013e6258;
  if (*(long **)(param_1 + 0x1398) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1398) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1398) = 0xffffffffffffffff;
  FUN_00d52938(param_1 + 0x1248);
  plVar4 = *(long **)(param_1 + 0x11c0);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e8f4 to 00d2e8fb has its CatchHandler @ 00d2eda0 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0x11a8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x11a8) + 8))();
  }
  *(undefined8 *)(param_1 + 0x11a8) = 0xffffffffffffffff;
                    /* try { // try from 00d2e944 to 00d2e94b has its CatchHandler @ 00d2edc0 */
  FUN_0109ef70(param_1 + 0x1198);
  plVar4 = *(long **)(param_1 + 0x11a0);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e970 to 00d2e977 has its CatchHandler @ 00d2ed9c */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0x1188) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1188) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1188) = 0xffffffffffffffff;
                    /* try { // try from 00d2e9c0 to 00d2e9c7 has its CatchHandler @ 00d2edbc */
  FUN_0109ef70(param_1 + 0x1178);
  plVar4 = *(long **)(param_1 + 0x1180);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2e9ec to 00d2e9f3 has its CatchHandler @ 00d2ed98 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_00d2e524(param_1 + 0x1038);
  FUN_00d2e524(param_1 + 0xef8);
  pvVar3 = *(void **)(param_1 + 0xef0);
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e524(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0xef0) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0xee8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xee8) + 8))();
  }
  *(undefined8 *)(param_1 + 0xee8) = 0xffffffffffffffff;
                    /* try { // try from 00d2ea68 to 00d2ea6f has its CatchHandler @ 00d2edb8 */
  FUN_0109ef70(param_1 + 0xed8);
  plVar4 = *(long **)(param_1 + 0xee0);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2ea94 to 00d2ea9b has its CatchHandler @ 00d2ed94 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0121c4d4(param_1 + 0xec0);
  FUN_0121c4d4(param_1 + 0xe98);
  FUN_0121c4d4(param_1 + 0xe78);
  FUN_0121c4d4(param_1 + 0xe68);
  FUN_0121c4d4(param_1 + 0xe58);
  FUN_0121c4d4(param_1 + 0xe30);
  FUN_0121c4d4(param_1 + 0xe10);
  FUN_0121c4d4(param_1 + 0xde8);
  FUN_0121c4d4(param_1 + 0xdc8);
  FUN_0121c4d4(param_1 + 0xdb8);
  FUN_0121c4d4(param_1 + 0xda8);
  FUN_0121c4d4(param_1 + 0xd80);
  FUN_0121c4d4(param_1 + 0xd60);
  FUN_0121c4d4(param_1 + 0xd40);
  FUN_0121c4d4(param_1 + 0xd00);
  FUN_0121c4d4(param_1 + 0xcf0);
  FUN_0121c4d4(param_1 + 0xcc8);
  FUN_0121c4d4(param_1 + 0xca8);
  FUN_0121c4d4(param_1 + 0xc68);
  FUN_0121c4d4(param_1 + 0xc58);
  FUN_0121c4d4(param_1 + 0xc30);
  FUN_0121c4d4(param_1 + 0xc10);
  FUN_0121c4d4(param_1 + 0xbd0);
  FUN_0121c4d4(param_1 + 0xbc0);
  FUN_0121c4d4(param_1 + 0xb98);
  FUN_0121c4d4(param_1 + 0xb78);
  FUN_0121c4d4(param_1 + 0xb38);
  FUN_0121c4d4(param_1 + 0xb28);
  FUN_0121c4d4(param_1 + 0xb08);
  FUN_0121c4d4(param_1 + 0xaf8);
  FUN_0121c4d4(param_1 + 0xae0);
  FUN_0121c4d4(param_1 + 0xad0);
  FUN_0121c4d4(param_1 + 0xab8);
  FUN_0121c4d4(param_1 + 0xaa8);
  FUN_0121c4d4(param_1 + 0xa90);
  FUN_0121c4d4(param_1 + 0xa80);
  if (*(long **)(param_1 + 0xa70) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa70) + 8))();
  }
  *(undefined8 *)(param_1 + 0xa70) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0xa68) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa68) + 8))();
  }
  *(undefined8 *)(param_1 + 0xa68) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0xa50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa50) + 8))();
  }
  *(undefined8 *)(param_1 + 0xa50) = 0xffffffffffffffff;
                    /* try { // try from 00d2ec44 to 00d2ec4b has its CatchHandler @ 00d2edb4 */
  FUN_0109ef70(param_1 + 0xa40);
  plVar4 = *(long **)(param_1 + 0xa48);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2ec70 to 00d2ec77 has its CatchHandler @ 00d2ed90 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0xa30) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa30) + 8))();
  }
  *(undefined8 *)(param_1 + 0xa30) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0xa28) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa28) + 8))();
  }
  *(undefined8 *)(param_1 + 0xa28) = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0xa18);
  FUN_0121c4d4(param_1 + 0x9f0);
  FUN_0121c4d4(param_1 + 0x9e0);
  FUN_0121c4d4(param_1 + 0x9b8);
  if (*(long **)(param_1 + 0x9b0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x9b0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x9b0) = 0xffffffffffffffff;
                    /* try { // try from 00d2ed18 to 00d2ed1f has its CatchHandler @ 00d2edb0 */
  FUN_0109ef70(param_1 + 0x9a0);
  plVar4 = *(long **)(param_1 + 0x9a8);
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2ed44 to 00d2ed4b has its CatchHandler @ 00d2ed8c */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0090faf8(param_1 + 0x990);
  FUN_00d68764(param_1);
  return;
}

