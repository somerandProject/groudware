// rea decompile_all
// name: FUN_00e82e28
// address: 0xe82e28
// body: available
// range: 0xe82e28-0xe832cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e82e28(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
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
  
  *param_1 = &PTR_LAB_013e9408;
  lVar4 = *param_2;
  lVar8 = *(long *)(lVar4 + 8);
  iVar2 = *(int *)(lVar8 + 4);
  *(int *)(lVar8 + 4) = iVar2 + 1;
  pvVar3 = operator_new(0x3f8);
                    /* try { // try from 00e82e8c to 00e82e93 has its CatchHandler @ 00e8332c */
  FUN_00d9c894(pvVar3,lVar4 + 0x90);
  uVar7 = *(undefined8 *)(*param_2 + 0x4d0);
                    /* try { // try from 00e82ea4 to 00e82eb3 has its CatchHandler @ 00e83324 */
  local_f0 = pvVar3;
  FUN_0121c350(&local_78,*param_2 + 0x10,0,0x7fffffff);
  local_118 = 0xf;
  local_120 = (long *)0x2abf3b;
                    /* try { // try from 00e82ec8 to 00e82ed7 has its CatchHandler @ 00e83308 */
  FUN_0107199c(&local_78,&local_120,param_1);
                    /* try { // try from 00e82ee4 to 00e82eff has its CatchHandler @ 00e83304 */
  FUN_00d5232c(&local_e8,lVar8 + 0x78,iVar2,&local_f0,1,param_4,param_5,uVar7,&local_78);
                    /* try { // try from 00e82f08 to 00e82f17 has its CatchHandler @ 00e832f4 */
  FUN_0121c350(&local_88,*param_2 + 0x10,0,0x7fffffff);
  local_120 = (long *)0x2abf3b;
  local_118 = 0xf;
                    /* try { // try from 00e82f24 to 00e82f33 has its CatchHandler @ 00e832e4 */
  FUN_0107199c(&local_88,&local_120,param_1);
                    /* try { // try from 00e82f34 to 00e82f43 has its CatchHandler @ 00e832e0 */
  FUN_00e70aa0(param_1,&local_e8,&local_88);
  FUN_0121c4d4(&local_88);
  if (local_e8 != (void *)0x0) {
    FUN_00d2e6c0(local_e8);
    operator_delete(local_e8);
  }
  local_e8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_78);
  pvVar3 = local_f0;
  if (local_f0 != (void *)0x0) {
    FUN_00d9cb08(local_f0);
    operator_delete(pvVar3);
  }
  *param_1 = &PTR_LAB_013e9408;
  piVar5 = (int *)*param_2;
  local_f0 = (void *)0xffffffffffffffff;
  param_1[0x48] = piVar5;
  if (piVar5 != (int *)0x0) {
    *piVar5 = *piVar5 + 1;
  }
  pvVar3 = (void *)*param_3;
  *param_3 = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)((long)param_1 + 0x254) = 0;
  param_1[0x49] = (undefined1 *)((long)param_1 + 0x254);
  *(undefined1 *)((long)param_1 + 0x264) = 0;
  param_1[0x4b] = (undefined1 *)((long)param_1 + 0x264);
  *(undefined1 *)((long)param_1 + 0x274) = 0;
  param_1[0x4d] = (undefined1 *)((long)param_1 + 0x274);
  *(undefined4 *)(param_1 + 0x4e) = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_0121c688(param_1 + 0x49,pvVar3);
    FUN_0121c688(param_1 + 0x4b,(long)pvVar3 + 0x10);
    FUN_0121c688(param_1 + 0x4d,(long)pvVar3 + 0x20);
    FUN_0121c4d4((long)pvVar3 + 0x20);
    FUN_0121c4d4((long)pvVar3 + 0x10);
    FUN_0121c4d4(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
                    /* try { // try from 00e83058 to 00e83063 has its CatchHandler @ 00e832dc */
  FUN_00e7096c(&local_120,*(undefined8 *)(param_1[0x48] + 8),param_1);
  plVar1 = local_120;
  local_120 = (long *)0x0;
  plVar6 = (long *)param_1[0x51];
  param_1[0x51] = plVar1;
  if (plVar6 != (long *)0x0) {
    iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1);
    if (iVar2 == 1) {
                    /* try { // try from 00e83094 to 00e8309b has its CatchHandler @ 00e832d0 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar1 = local_120;
    if ((local_120 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_120 + 1), iVar2 == 1))
    {
                    /* try { // try from 00e830e4 to 00e830eb has its CatchHandler @ 00e832cc */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
                    /* try { // try from 00e83110 to 00e8313b has its CatchHandler @ 00e83344 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x15840000002e,
               param_1 + 8,0,uVar7);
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
                    /* try { // try from 00e83170 to 00e831d3 has its CatchHandler @ 00e8334c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    plVar1 = plVar1 + 8;
    local_b0 = local_78;
    FUN_0117db64(plVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x19;
    local_c0 = "Siphone::Call<Xmpp>::Call";
    local_d0 = local_88;
    FUN_0117d7a0(plVar1,&local_c0,&local_d0);
    FUN_0117dc58(plVar1,&local_e0);
    local_88 = &DAT_0029b1fb;
    local_a0 = "Outgoing";
    _uStack_98 = CONCAT44(uStack_94,8);
    local_78 = "Direction";
    uStack_70 = 9;
    uStack_80 = 3;
                    /* try { // try from 00e83208 to 00e8321b has its CatchHandler @ 00e832d8 */
    uVar7 = FUN_008e22fc(&local_120,&local_78,&local_88,&local_a0);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "Active Call Count";
    uStack_70 = 0x11;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
                    /* try { // try from 00e83250 to 00e8325f has its CatchHandler @ 00e832d4 */
    FUN_008e24ac(uVar7,&local_78,&local_88,&local_b0);
  }
  FUN_0109275c(&local_120);
  if (*(int *)(param_1 + 0xc) == 8) {
    if (*(int *)(param_1[0x2d] + 0x988) == 0) {
      FUN_00d3264c();
      FUN_00d3377c(param_1[0x2d]);
      FUN_00e742e0(param_1);
      return;
    }
    uVar7 = 0xd;
  }
  else {
    uVar7 = 0xb;
  }
                    /* try { // try from 00e8328c to 00e832c7 has its CatchHandler @ 00e83340 */
  FUN_00e73b98(param_1,uVar7);
  return;
}

