// rea decompile_all
// name: FUN_00c23600
// address: 0xc23600
// body: available
// range: 0xc23600-0xc23a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c23600(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *local_b8;
  undefined8 local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 uStack_98;
  long local_90;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  undefined1 auStack_68 [16];
  long *local_58;
  long *local_38;
  
  if (((*(long *)(param_1 + 0x78) != 0) && (*(char *)(*(long *)(param_1 + 0x78) + 0x28) == '\0')) ||
     (*(int *)(param_1 + 0x70) == 0)) {
    return 0;
  }
  FUN_0121c350(auStack_68,*(undefined8 *)(param_1 + 0x68),0,0x7fffffff);
  lVar3 = *(long *)(param_1 + 0x68);
  uVar1 = *(int *)(param_1 + 0x70) - 1;
  uVar11 = (ulong)uVar1;
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    do {
      FUN_0121cd54(lVar3,lVar3 + 0x10,0,0x7fffffff);
      uVar11 = uVar11 - 1;
      lVar3 = lVar3 + 0x10;
    } while (uVar11 != 0);
    lVar3 = *(long *)(param_1 + 0x68);
    iVar2 = *(int *)(param_1 + 0x70) + -1;
  }
  *(int *)(param_1 + 0x70) = iVar2;
  FUN_0121c4d4(lVar3 + (long)iVar2 * 0x10);
                    /* try { // try from 00c236a4 to 00c236af has its CatchHandler @ 00c23c44 */
  FUN_00c28050(&local_70,param_1);
  if (local_70 == (long *)0x0) {
                    /* try { // try from 00c236b8 to 00c236c3 has its CatchHandler @ 00c23a74 */
    FUN_00c2581c(&local_a0,param_1);
    plVar8 = local_70;
    local_70 = local_a0;
    local_a0 = (long *)0x0;
    if (((plVar8 != local_70) && (plVar8 != (long *)0x0)) &&
       ((**(code **)(*plVar8 + 8))(), local_a0 != (long *)0x0)) {
      (**(code **)(*local_a0 + 8))();
    }
    if (local_70 == (long *)0x0) {
      local_78 = 0x3b;
      local_80 = "ContactIndex::attemptStartIndexJob() - failed to get index!";
                    /* try { // try from 00c23a54 to 00c23a5b has its CatchHandler @ 00c23a6c */
      FUN_00c30fe4(&local_80);
      uVar9 = 0;
      goto joined_r0x00c23a08;
    }
  }
                    /* try { // try from 00c23708 to 00c2371b has its CatchHandler @ 00c23c1c */
  FUN_0121c350(&local_a0,auStack_68,0,0x7fffffff);
  local_88 = local_70;
  local_90 = *(long *)(param_1 + 0x30);
  local_b0 = 0;
  local_a8 = (long *)0x0;
  local_70 = (long *)0x0;
                    /* try { // try from 00c23730 to 00c23737 has its CatchHandler @ 00c23be8 */
  pvVar4 = operator_new(0x38);
                    /* try { // try from 00c2373c to 00c2373f has its CatchHandler @ 00c23bd8 */
  FUN_0132b014();
  *(undefined8 *)((long)pvVar4 + 0x28) = 0;
  *(undefined1 *)((long)pvVar4 + 0x30) = 1;
                    /* try { // try from 00c2374c to 00c23753 has its CatchHandler @ 00c23bc4 */
  plVar5 = operator_new(0x18);
  plVar5[2] = (long)pvVar4;
  *plVar5 = (long)&PTR_LAB_013d9250;
  plVar5[1] = 0x100000001;
                    /* try { // try from 00c23770 to 00c23777 has its CatchHandler @ 00c23b74 */
  puVar6 = operator_new(0x30);
  *puVar6 = pvVar4;
  puVar6[1] = plVar5;
  FUN_013a0a00(1,plVar5 + 1);
  *(undefined1 *)(puVar6 + 5) = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  *(undefined8 **)((long)pvVar4 + 0x28) = puVar6;
                    /* try { // try from 00c237a0 to 00c237a7 has its CatchHandler @ 00c23b5c */
  plVar7 = operator_new(0x48);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[3] = (long)pvVar4;
  plVar7[4] = (long)plVar5;
  *plVar7 = (long)&PTR_LAB_013debb8;
  FUN_013a0a00(1,plVar5 + 1);
                    /* try { // try from 00c237e0 to 00c237ef has its CatchHandler @ 00c23af8 */
  FUN_0121c350(plVar7 + 5,&local_a0,0,0x7fffffff);
  plVar8 = local_88;
  local_88 = (long *)0x0;
  plVar7[7] = local_90;
  plVar7[8] = (long)plVar8;
  plVar7[1] = (long)"/builds/master/acrobits/libsoftphone/shared/Index/ContactIndex.cpp";
  plVar7[2] = 0x22a00000042;
  local_38 = plVar7;
                    /* try { // try from 00c23814 to 00c2381b has its CatchHandler @ 00c23ad8 */
  plVar8 = operator_new(0x28);
  *plVar8 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar8 + 1);
  plVar8[3] = (long)pvVar4;
  plVar8[4] = (long)plVar5;
  *plVar8 = (long)&PTR_LAB_013d9278;
  FUN_013a0a00(1,plVar5 + 1);
  plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
  plVar8[2] = 0x1d800000035;
                    /* try { // try from 00c23860 to 00c2386b has its CatchHandler @ 00c23aa8 */
  local_58 = plVar8;
  FUN_0130af04(&local_38,&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  local_58 = (long *)0xffffffffffffffff;
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  local_38 = (long *)0xffffffffffffffff;
  iVar2 = FUN_013a0a00(0xffffffff,plVar5 + 1);
  if (iVar2 == 1) {
                    /* try { // try from 00c238bc to 00c238c3 has its CatchHandler @ 00c23a78 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  puVar10 = *(undefined8 **)(param_1 + 0x78);
  *(undefined8 **)(param_1 + 0x78) = puVar6;
  if ((puVar10 != puVar6) && (puVar10 != (undefined8 *)0x0)) {
    FUN_00b03770(puVar10);
    operator_delete(puVar10);
  }
  plVar8 = local_a8;
  if ((local_a8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar2 == 1)) {
                    /* try { // try from 00c23930 to 00c23937 has its CatchHandler @ 00c23a70 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  local_88 = (long *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a0);
  lVar3 = *(long *)(param_1 + 0x78);
  FUN_0109b820(&local_a0);
                    /* try { // try from 00c23990 to 00c239ab has its CatchHandler @ 00c23aa4 */
  FUN_00c24b1c(&local_b8,local_a0,uStack_98,param_1,&LAB_00c23c50,0,auStack_68);
  plVar8 = local_b8;
  local_b8 = (long *)0x0;
  plVar5 = *(long **)(lVar3 + 0x20);
  *(long **)(lVar3 + 0x20) = plVar8;
  if ((plVar5 != plVar8) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(char *)(lVar3 + 0x28) != '\0') {
                    /* try { // try from 00c239e0 to 00c239e3 has its CatchHandler @ 00c23a7c */
    FUN_0109f05c(lVar3 + 0x10);
  }
  if (local_b8 != (long *)0x0) {
    (**(code **)(*local_b8 + 8))();
  }
  uVar9 = 1;
  local_b8 = (long *)0xffffffffffffffff;
joined_r0x00c23a08:
  if (local_70 != (long *)0x0) {
    (**(code **)(*local_70 + 8))();
  }
  FUN_0121c4d4(auStack_68);
  return uVar9;
}

