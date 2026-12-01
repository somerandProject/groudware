// rea decompile_all
// name: FUN_00e75580
// address: 0xe75580
// body: available
// range: 0xe75580-0xe75b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e75580(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 *param_7)

{
  undefined **ppuVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long *local_130;
  undefined8 local_128;
  void *local_120;
  void *local_118;
  undefined *local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined **local_98;
  undefined8 *local_90;
  code *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  
  *param_1 = &PTR_LAB_013e93a8;
  lVar4 = *param_2;
  lVar6 = *(long *)(lVar4 + 8);
  iVar2 = *(int *)(lVar6 + 4);
  *(int *)(lVar6 + 4) = iVar2 + 1;
  pvVar3 = operator_new(0x3f8);
                    /* try { // try from 00e755ec to 00e755f3 has its CatchHandler @ 00e75c34 */
  FUN_00d9c894(pvVar3,lVar4 + 0x328);
  uVar8 = *(undefined8 *)(*param_2 + 0x870);
                    /* try { // try from 00e75604 to 00e75613 has its CatchHandler @ 00e75c2c */
  local_120 = pvVar3;
  FUN_0121c350(&local_a8,*param_2 + 0x10,0,0x7fffffff);
  local_90._0_4_ = 0xe;
  local_98 = (undefined **)0x2a35ba;
                    /* try { // try from 00e75628 to 00e75637 has its CatchHandler @ 00e75c10 */
  FUN_0107199c(&local_a8,&local_98,param_1);
                    /* try { // try from 00e75644 to 00e7565f has its CatchHandler @ 00e75c0c */
  FUN_00d5232c(&local_118,lVar6 + 0x78,iVar2,&local_120,1,param_4,param_5,uVar8,&local_a8);
                    /* try { // try from 00e75668 to 00e75677 has its CatchHandler @ 00e75bfc */
  FUN_0121c350(&local_b8,*param_2 + 0x10,0,0x7fffffff);
  local_98 = (undefined **)0x2a35ba;
  local_90 = (undefined8 *)CONCAT44(local_90._4_4_,0xe);
                    /* try { // try from 00e75684 to 00e75693 has its CatchHandler @ 00e75bec */
  FUN_0107199c(&local_b8,&local_98,param_1);
                    /* try { // try from 00e75694 to 00e756a3 has its CatchHandler @ 00e75be8 */
  FUN_00e70aa0(param_1,&local_118,&local_b8);
  FUN_0121c4d4(&local_b8);
  if (local_118 != (void *)0x0) {
    FUN_00d2e6c0(local_118);
    operator_delete(local_118);
  }
  local_118 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a8);
  pvVar3 = local_120;
  if (local_120 != (void *)0x0) {
    FUN_00d9cb08(local_120);
    operator_delete(pvVar3);
  }
  local_120 = (void *)0xffffffffffffffff;
  *param_1 = &PTR_LAB_013e93a8;
  piVar5 = (int *)*param_2;
  param_1[0x48] = piVar5;
  if (piVar5 != (int *)0x0) {
    *piVar5 = *piVar5 + 1;
  }
  local_128 = *param_3;
  *param_3 = 0;
                    /* try { // try from 00e7572c to 00e75737 has its CatchHandler @ 00e75bd8 */
  FUN_00aa94ac(param_1 + 0x49,&local_128);
  FUN_0092a3d0(&local_128);
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x61] = &DAT_003217e4;
                    /* try { // try from 00e75768 to 00e75777 has its CatchHandler @ 00e75bd0 */
  FUN_0122ad9c(param_1 + 0x62,param_6);
                    /* try { // try from 00e7577c to 00e75787 has its CatchHandler @ 00e75bc8 */
  FUN_0122c3b8(param_1 + 100);
  *(undefined4 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)((long)param_1 + 0x38c) = 0;
  param_1[0x70] = (undefined1 *)((long)param_1 + 0x38c);
  *(undefined1 *)((long)param_1 + 0x39c) = 0;
  param_1[0x72] = (undefined1 *)((long)param_1 + 0x39c);
  param_1[0x74] = *param_7;
                    /* try { // try from 00e757c8 to 00e757cf has its CatchHandler @ 00e75bc0 */
  FUN_00932518(param_1 + 0x75,param_7 + 1);
                    /* try { // try from 00e757d8 to 00e757db has its CatchHandler @ 00e75bb0 */
  FUN_0122c3d4(param_1 + 0x83,param_7 + 0xf);
  piVar5 = (int *)param_1[0x74];
  if (piVar5 != (int *)0x0) {
    *piVar5 = *piVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x8a) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)((long)param_1 + 0x454) = 0;
  param_1[0x89] = (undefined1 *)((long)param_1 + 0x454);
  *(undefined1 *)((long)param_1 + 0x464) = 0;
  param_1[0x8b] = (undefined1 *)((long)param_1 + 0x464);
  *(undefined1 *)((long)param_1 + 0x474) = 0;
  param_1[0x8d] = (undefined1 *)((long)param_1 + 0x474);
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = (long)param_1 + 0x48c;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  *(undefined4 *)((long)param_1 + 0x4b7) = 0;
                    /* try { // try from 00e75858 to 00e75863 has its CatchHandler @ 00e75ba8 */
  FUN_00e707f0(&local_98,*(undefined8 *)(param_1[0x48] + 8),param_1);
  ppuVar1 = local_98;
  local_98 = (undefined **)0x0;
  plVar7 = (long *)param_1[0x96];
  param_1[0x96] = ppuVar1;
  if (plVar7 != (long *)0x0) {
    iVar2 = FUN_013a0a00(0xffffffff,plVar7 + 1);
    if (iVar2 == 1) {
                    /* try { // try from 00e75894 to 00e7589b has its CatchHandler @ 00e75b54 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    ppuVar1 = local_98;
    if ((local_98 != (undefined **)0x0) &&
       (iVar2 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar2 == 1)) {
                    /* try { // try from 00e758e4 to 00e758eb has its CatchHandler @ 00e75b50 */
      (**(code **)(*ppuVar1 + 0x10))(ppuVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)ppuVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*ppuVar1 + 8))(ppuVar1);
      }
    }
  }
                    /* try { // try from 00e75910 to 00e7593f has its CatchHandler @ 00e75c48 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_98,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x72e0000002e,param_1 + 8,
               0,uVar8);
  ppuVar1 = local_98;
  if (local_98 != (undefined **)0x0) {
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    uStack_108 = 3;
    local_110 = &DAT_0029b1fb;
    uStack_c8 = 3;
    uStack_c4 = uStack_104;
    local_b8 = (undefined *)0x0;
    uStack_b0 = 0;
    local_d0 = "%{}";
                    /* try { // try from 00e75974 to 00e759d7 has its CatchHandler @ 00e75c50 */
    FUN_0117da1c(&local_a8,&local_b8,&local_110,&local_d0);
    uStack_d8 = CONCAT44(uStack_9c,uStack_a0);
    ppuVar1 = ppuVar1 + 8;
    local_e0 = local_a8;
    FUN_0117db64(ppuVar1,&local_e0);
    uStack_f8 = CONCAT44(uStack_ac,uStack_b0);
    local_e8 = 0x18;
    local_f0 = "Siphone::Call<Sip>::Call";
    local_100 = local_b8;
    FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
    FUN_0117dc58(ppuVar1,&local_110);
    local_b8 = &DAT_0029b1fb;
    local_d0 = "Outgoing";
    _uStack_c8 = CONCAT44(uStack_c4,8);
    local_a8 = "Direction";
    uStack_a0 = 9;
    uStack_b0 = 3;
                    /* try { // try from 00e75a0c to 00e75a1f has its CatchHandler @ 00e75b6c */
    uVar8 = FUN_008e22fc(&local_98,&local_a8,&local_b8,&local_d0);
    local_b8 = &DAT_0029b1fb;
    local_a8 = "Active Call Count";
    uStack_a0 = 0x11;
    uStack_b0 = 3;
    local_e0 = (char *)CONCAT44(local_e0._4_4_,
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
                    /* try { // try from 00e75a58 to 00e75a67 has its CatchHandler @ 00e75b68 */
    FUN_008e24ac(uVar8,&local_a8,&local_b8,&local_e0);
  }
  FUN_0109275c(&local_98);
  uStack_74 = 0;
  uStack_78 = 0;
  local_98 = &PTR_LAB_013e95c8;
  local_88 = FUN_00e75d50;
  uStack_80 = 0;
  local_90 = param_1;
  local_70 = &local_98;
                    /* try { // try from 00e75a98 to 00e75a9f has its CatchHandler @ 00e75b98 */
  plVar7 = operator_new(0x48);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[8] = 0;
  *plVar7 = (long)&PTR_LAB_013ccaa8;
  plVar7[4] = 0;
  plVar7[3] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  *(undefined8 *)((long)plVar7 + 0x37) = 0;
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00e75aec to 00e75aef has its CatchHandler @ 00e75b58 */
    lVar4 = (*(code *)(*local_70)[2])();
    plVar7[8] = lVar4;
  }
  plVar7[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar7[2] = 0x7360000002e;
                    /* try { // try from 00e75b04 to 00e75b1b has its CatchHandler @ 00e75b70 */
  local_130 = plVar7;
  FUN_00e73170(param_1,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x7350000002e,&local_130);
  if (local_130 != (long *)0x0) {
    (**(code **)(*local_130 + 8))();
  }
  return;
}

