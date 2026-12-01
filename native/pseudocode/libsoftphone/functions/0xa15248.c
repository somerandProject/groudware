// rea decompile_all
// name: FUN_00a15248
// address: 0xa15248
// body: available
// range: 0xa15248-0xa1557f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a15248(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  long *local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  long *local_70;
  long *local_68;
  
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00a15288 to 00a15297 has its CatchHandler @ 00a155dc */
  FUN_0121cf68(param_1,8,0);
  do {
    local_80 = *param_1;
    local_78 = *(undefined4 *)(param_1 + 1);
                    /* try { // try from 00a152bc to 00a152d3 has its CatchHandler @ 00a155e4 */
    FUN_01202668(&local_70,0);
    lVar4 = FUN_01181944(param_2 + 0xad8,&local_70);
    local_90 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    local_88 = 0x34;
                    /* try { // try from 00a152e0 to 00a152ef has its CatchHandler @ 00a155e0 */
    FUN_01202890(&local_70,&local_80,lVar4 + 4,&local_90);
                    /* try { // try from 00a152f0 to 00a152fb has its CatchHandler @ 00a155e4 */
    iVar3 = FUN_00a25d8c(param_2 + 0xb90,param_1);
  } while (iVar3 != *(int *)(param_2 + 0xb98));
  puVar6 = *(undefined4 **)(*(long *)(param_2 + 0x308) + 0x58);
  local_98 = *(undefined4 *)(*(long *)(param_2 + 0x308) + 0x60);
  local_a0 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_a0 = puVar6;
  }
                    /* try { // try from 00a15334 to 00a1533f has its CatchHandler @ 00a155d8 */
  FUN_00afc200(&local_70,*(long *)(param_2 + 0x38) + 0x7a8,&local_a0);
  plVar5 = local_68;
  if (local_70 == (long *)0x0) {
                    /* try { // try from 00a15424 to 00a1542b has its CatchHandler @ 00a1558c */
    plVar5 = operator_new(0x28);
    plVar2 = local_68;
    *(undefined4 *)(plVar5 + 4) = 0;
    *plVar5 = (long)&PTR_LAB_013d2920;
    plVar5[1] = 0x100000001;
    *(undefined4 *)((long)plVar5 + 0x23) = 0;
    local_70 = plVar5 + 2;
    *local_70 = (long)&PTR_LAB_013d2948;
    plVar5[3] = param_2;
    if ((local_68 != (long *)0x0) &&
       (plVar1 = local_68 + 1, local_68 = plVar5, iVar3 = FUN_013a0a00(0xffffffff,plVar1),
       plVar5 = local_68, iVar3 == 1)) {
                    /* try { // try from 00a15484 to 00a1548b has its CatchHandler @ 00a15580 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      plVar5 = local_68;
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
        plVar5 = local_68;
      }
    }
  }
  local_68 = plVar5;
  plVar5 = *(long **)(param_4 + 0x28);
  lVar4 = *(long *)(param_2 + 0x38);
  local_b8 = (long *)0x0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00a1536c to 00a15373 has its CatchHandler @ 00a155b0 */
    local_b8 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,&local_e0);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
  plVar5 = *(long **)(param_5 + 0x28);
  uStack_f0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_f1 = 0;
  uStack_100 = 0;
  local_e8 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00a1539c to 00a153a3 has its CatchHandler @ 00a155a8 */
    local_e8 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,&local_110);
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
                    /* try { // try from 00a153b0 to 00a153c7 has its CatchHandler @ 00a155b8 */
  FUN_00afb9bc(&local_a8,lVar4 + 0x7a8,&local_70,param_3,&local_e0,&local_110);
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00a153d8 to 00a153df has its CatchHandler @ 00a155a4 */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
    local_e8 = (long *)0x0;
  }
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00a153f4 to 00a153fb has its CatchHandler @ 00a155a0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_a8 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)*param_1 = 0;
  }
  else {
                    /* try { // try from 00a15408 to 00a15417 has its CatchHandler @ 00a15590 */
    FUN_00a25f34(param_2 + 0xb90,param_1,&local_a8);
    if ((local_a8 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar3 == 1)) {
                    /* try { // try from 00a154e4 to 00a154eb has its CatchHandler @ 00a15588 */
      (**(code **)(*local_a8 + 0x10))(local_a8);
      iVar3 = FUN_013a0a00(0xffffffff,(long)local_a8 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*local_a8 + 8))(local_a8);
      }
    }
  }
  plVar5 = local_68;
  if ((local_68 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar3 == 1)) {
                    /* try { // try from 00a15534 to 00a1553b has its CatchHandler @ 00a15584 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  return;
}

