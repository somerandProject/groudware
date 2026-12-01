// rea decompile_all
// name: FUN_00e83484
// address: 0xe83484
// body: available
// range: 0xe83484-0xe838d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e83484(undefined8 *param_1,long *param_2,long *param_3,undefined4 param_4,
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
                    /* try { // try from 00e834e8 to 00e834ef has its CatchHandler @ 00e83934 */
  FUN_00d9c894(pvVar3,lVar4 + 0x90);
  uVar7 = *(undefined8 *)(*param_2 + 0x4d0);
                    /* try { // try from 00e83500 to 00e8350f has its CatchHandler @ 00e8392c */
  local_f0 = pvVar3;
  FUN_0121c350(&local_78,*param_2 + 0x10,0,0x7fffffff);
  local_118 = 0xf;
  local_120 = (long *)0x2abf3b;
                    /* try { // try from 00e83524 to 00e83533 has its CatchHandler @ 00e83910 */
  FUN_0107199c(&local_78,&local_120,param_1);
                    /* try { // try from 00e83540 to 00e8355b has its CatchHandler @ 00e8390c */
  FUN_00d5232c(&local_e8,lVar8 + 0x78,iVar2,&local_f0,0,param_4,param_5,uVar7,&local_78);
                    /* try { // try from 00e83564 to 00e83573 has its CatchHandler @ 00e838fc */
  FUN_0121c350(&local_88,*param_2 + 0x10,0,0x7fffffff);
  local_120 = (long *)0x2abf3b;
  local_118 = 0xf;
                    /* try { // try from 00e83580 to 00e8358f has its CatchHandler @ 00e838ec */
  FUN_0107199c(&local_88,&local_120,param_1);
                    /* try { // try from 00e83590 to 00e8359f has its CatchHandler @ 00e838e8 */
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
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)((long)param_1 + 0x254) = 0;
  param_1[0x49] = (undefined1 *)((long)param_1 + 0x254);
  *(undefined1 *)((long)param_1 + 0x264) = 0;
  param_1[0x4b] = (undefined1 *)((long)param_1 + 0x264);
  *(undefined1 *)((long)param_1 + 0x274) = 0;
  param_1[0x4d] = (undefined1 *)((long)param_1 + 0x274);
  lVar4 = *param_3;
  *param_3 = 0;
  param_1[0x4f] = lVar4;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
                    /* try { // try from 00e8365c to 00e83693 has its CatchHandler @ 00e8395c */
  FUN_0121cbc8(param_1 + 0x49,lVar4 + 0x30,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x4b,lVar4 + 0x40,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x4d,lVar4 + 0x50,0,0x7fffffff);
                    /* try { // try from 00e8369c to 00e836a7 has its CatchHandler @ 00e838e4 */
  FUN_00e7096c(&local_120,*(undefined8 *)(param_1[0x48] + 8),param_1);
  plVar1 = local_120;
  local_120 = (long *)0x0;
  plVar6 = (long *)param_1[0x51];
  param_1[0x51] = plVar1;
  if (plVar6 != (long *)0x0) {
    iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1);
    if (iVar2 == 1) {
                    /* try { // try from 00e836d8 to 00e836df has its CatchHandler @ 00e838d8 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar1 = local_120;
    if ((local_120 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_120 + 1), iVar2 == 1))
    {
                    /* try { // try from 00e83728 to 00e8372f has its CatchHandler @ 00e838d4 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
                    /* try { // try from 00e83754 to 00e8377f has its CatchHandler @ 00e83948 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x15ae0000002e,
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
                    /* try { // try from 00e837b4 to 00e83817 has its CatchHandler @ 00e8394c */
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
    local_a0 = "Incoming";
    _uStack_98 = CONCAT44(uStack_94,8);
    local_78 = "Direction";
    uStack_70 = 9;
    uStack_80 = 3;
                    /* try { // try from 00e8384c to 00e8385f has its CatchHandler @ 00e838e0 */
    uVar7 = FUN_008e22fc(&local_120,&local_78,&local_88,&local_a0);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "Active Call Count";
    uStack_70 = 0x11;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                                *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
                    /* try { // try from 00e83894 to 00e838a3 has its CatchHandler @ 00e838dc */
    FUN_008e24ac(uVar7,&local_78,&local_88,&local_b0);
  }
  FUN_0109275c(&local_120);
                    /* try { // try from 00e838ac to 00e838b3 has its CatchHandler @ 00e8395c */
  FUN_00e839a0(param_1);
  return;
}

