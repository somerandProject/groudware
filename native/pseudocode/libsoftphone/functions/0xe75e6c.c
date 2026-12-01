// rea decompile_all
// name: FUN_00e75e6c
// address: 0xe75e6c
// body: available
// range: 0xe75e6c-0xe7647f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e75e6c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *local_120;
  undefined4 local_118;
  void *local_f0;
  void *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  *param_1 = &PTR_LAB_013e93a8;
  lVar5 = *param_2;
  lVar9 = *(long *)(lVar5 + 8);
  iVar3 = *(int *)(lVar9 + 4);
  *(int *)(lVar9 + 4) = iVar3 + 1;
  pvVar4 = operator_new(0x3f8);
                    /* try { // try from 00e75ed0 to 00e75ed7 has its CatchHandler @ 00e76500 */
  FUN_00d9c894(pvVar4,lVar5 + 0x328);
  uVar8 = *(undefined8 *)(*param_2 + 0x870);
                    /* try { // try from 00e75ee8 to 00e75ef7 has its CatchHandler @ 00e764f8 */
  local_f0 = pvVar4;
  FUN_0121c350(&local_78,*param_2 + 0x10,0,0x7fffffff);
  local_118 = 0xe;
  local_120 = (long *)0x2a35ba;
                    /* try { // try from 00e75f0c to 00e75f1b has its CatchHandler @ 00e764dc */
  FUN_0107199c(&local_78,&local_120,param_1);
                    /* try { // try from 00e75f28 to 00e75f43 has its CatchHandler @ 00e764d8 */
  FUN_00d5232c(&local_e8,lVar9 + 0x78,iVar3,&local_f0,0,param_4,param_5,uVar8,&local_78);
                    /* try { // try from 00e75f4c to 00e75f5b has its CatchHandler @ 00e764c8 */
  FUN_0121c350(&local_88,*param_2 + 0x10,0,0x7fffffff);
  local_120 = (long *)0x2a35ba;
  local_118 = 0xe;
                    /* try { // try from 00e75f68 to 00e75f77 has its CatchHandler @ 00e764b8 */
  FUN_0107199c(&local_88,&local_120,param_1);
                    /* try { // try from 00e75f78 to 00e75f87 has its CatchHandler @ 00e764b4 */
  FUN_00e70aa0(param_1,&local_e8,&local_88);
  FUN_0121c4d4(&local_88);
  if (local_e8 != (void *)0x0) {
    FUN_00d2e6c0(local_e8);
    operator_delete(local_e8);
  }
  local_e8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_78);
  pvVar4 = local_f0;
  if (local_f0 != (void *)0x0) {
    FUN_00d9cb08(local_f0);
    operator_delete(pvVar4);
  }
  *param_1 = &PTR_LAB_013e93a8;
  piVar6 = (int *)*param_2;
  local_f0 = (void *)0xffffffffffffffff;
  param_1[0x48] = piVar6;
  if (piVar6 != (int *)0x0) {
    *piVar6 = *piVar6 + 1;
  }
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)((long)param_1 + 0x264) = 0;
  param_1[0x4b] = (undefined1 *)((long)param_1 + 0x264);
  *(undefined1 *)((long)param_1 + 0x254) = 0;
  param_1[0x49] = (undefined1 *)((long)param_1 + 0x254);
  *(undefined1 *)((long)param_1 + 0x274) = 0;
  param_1[0x4d] = (undefined1 *)((long)param_1 + 0x274);
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)((long)param_1 + 0x294) = 0;
  param_1[0x51] = (undefined1 *)((long)param_1 + 0x294);
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined1 *)((long)param_1 + 0x2a4) = 0;
  param_1[0x53] = (undefined1 *)((long)param_1 + 0x2a4);
  *(undefined4 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = &DAT_003217e4;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
                    /* try { // try from 00e7609c to 00e760a7 has its CatchHandler @ 00e764ac */
  FUN_0122ab08(param_1 + 0x62);
                    /* try { // try from 00e760b0 to 00e760b7 has its CatchHandler @ 00e764a4 */
  FUN_0122c3b8(param_1 + 100);
  uVar8 = *param_3;
  *param_3 = 0;
  param_1[0x6a] = uVar8;
  *(undefined1 *)((long)param_1 + 0x39c) = 0;
  *(undefined1 *)((long)param_1 + 0x38c) = 0;
  param_1[0x70] = (undefined1 *)((long)param_1 + 0x38c);
  param_1[0x72] = (undefined1 *)((long)param_1 + 0x39c);
  param_1[0x6f] = 0;
  *(undefined1 *)((long)param_1 + 0x3b4) = 0;
  param_1[0x75] = (undefined1 *)((long)param_1 + 0x3b4);
  *(undefined1 *)((long)param_1 + 0x3c4) = 0;
  param_1[0x77] = (undefined1 *)((long)param_1 + 0x3c4);
  *(undefined1 *)((long)param_1 + 0x3d4) = 0;
  param_1[0x79] = (undefined1 *)((long)param_1 + 0x3d4);
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x76) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7a) = 0;
  param_1[0x7c] = 0;
  *(undefined1 *)((long)param_1 + 0x3f4) = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = (undefined1 *)((long)param_1 + 0x3f4);
  *(undefined4 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((long)param_1 + 0x404) = 0;
  param_1[0x7f] = (undefined1 *)((long)param_1 + 0x404);
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
                    /* try { // try from 00e76168 to 00e7616b has its CatchHandler @ 00e76494 */
  FUN_0122c3b8(param_1 + 0x83);
  *(undefined4 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)((long)param_1 + 0x454) = 0;
  param_1[0x89] = (undefined1 *)((long)param_1 + 0x454);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)((long)param_1 + 0x464) = 0;
  *(undefined1 *)((long)param_1 + 0x474) = 0;
  param_1[0x8d] = (undefined1 *)((long)param_1 + 0x474);
  param_1[0x8b] = (undefined1 *)((long)param_1 + 0x464);
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = 0;
  param_1[0x90] = (long)param_1 + 0x48c;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
                    /* try { // try from 00e761cc to 00e761e7 has its CatchHandler @ 00e76528 */
  bVar2 = FUN_00de45b0(param_1[0x6a]);
  *(undefined1 *)((long)param_1 + 0x4ba) = 0;
  *(byte *)((long)param_1 + 0x4b9) = bVar2 & 1;
  FUN_00de4168(param_1[0x6a],param_1 + 0x49);
  param_1[0x60] = *(undefined8 *)(param_1[0x6a] + 0x90);
  lVar5 = *(long *)(param_1[0x6a] + 0x98);
  if (*(int *)(lVar5 + -4) != 0) {
    FUN_013a0a00(1,lVar5 + -8);
  }
  lVar9 = param_1[0x61];
  param_1[0x61] = lVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar4 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar3 == 1) {
      operator_delete__(pvVar4);
    }
  }
                    /* try { // try from 00e76244 to 00e7624f has its CatchHandler @ 00e76490 */
  FUN_00e707f0(&local_120,*(undefined8 *)(param_1[0x48] + 8),param_1);
  plVar1 = local_120;
  local_120 = (long *)0x0;
  plVar7 = (long *)param_1[0x96];
  param_1[0x96] = plVar1;
  if (plVar7 != (long *)0x0) {
    iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1);
    if (iVar3 == 1) {
                    /* try { // try from 00e76280 to 00e76287 has its CatchHandler @ 00e76484 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    plVar1 = local_120;
    if ((local_120 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_120 + 1), iVar3 == 1))
    {
                    /* try { // try from 00e762d0 to 00e762d7 has its CatchHandler @ 00e76480 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
                    /* try { // try from 00e762fc to 00e76327 has its CatchHandler @ 00e76514 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x75c0000002e,param_1 + 8
               ,0,uVar8);
  plVar1 = local_120;
  if (local_120 != (long *)0x0) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_94 = uStack_d4;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00e7635c to 00e763bf has its CatchHandler @ 00e76518 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    plVar1 = plVar1 + 8;
    local_b0 = local_78;
    FUN_0117db64(plVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x18;
    local_c0 = "Siphone::Call<Sip>::Call";
    local_d0 = local_88;
    FUN_0117d7a0(plVar1,&local_c0,&local_d0);
    FUN_0117dc58(plVar1,&local_e0);
    local_88 = &DAT_0029b1fb;
    local_a0 = "Incoming";
    _uStack_98 = CONCAT44(uStack_94,8);
    local_78 = "Direction";
    uStack_70 = 9;
    uStack_80 = 3;
                    /* try { // try from 00e763f4 to 00e76407 has its CatchHandler @ 00e7648c */
    uVar8 = FUN_008e22fc(&local_120,&local_78,&local_88,&local_a0);
    local_88 = &DAT_0029b1fb;
    local_78 = "Active Call Count";
    uStack_70 = 0x11;
    uStack_80 = 3;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
                    /* try { // try from 00e76440 to 00e7644f has its CatchHandler @ 00e76488 */
    FUN_008e24ac(uVar8,&local_78,&local_88,&local_b0);
  }
  FUN_0109275c(&local_120);
                    /* try { // try from 00e76458 to 00e7645f has its CatchHandler @ 00e76528 */
  FUN_00e7661c(param_1);
  return;
}

