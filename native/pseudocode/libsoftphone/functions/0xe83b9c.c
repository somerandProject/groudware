// rea decompile_all
// name: FUN_00e83b9c
// address: 0xe83b9c
// body: available
// range: 0xe83b9c-0xe83f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e83b9c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  int *piVar6;
  long lVar7;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  *param_1 = &PTR_LAB_013e9408;
                    /* try { // try from 00e83bc8 to 00e83bf3 has its CatchHandler @ 00e83f20 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x15bc0000002e,param_1 + 8,
               0,uVar3);
  if (local_e0[0] != 0) {
                    /* try { // try from 00e83c0c to 00e83c9b has its CatchHandler @ 00e83f2c */
    plVar4 = (long *)FUN_00e73008(param_1,local_e0);
    local_b0 = &DAT_0029b1fb;
    lVar7 = *plVar4;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = lVar7 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_90 = "Siphone::Call<Xmpp>::~Call";
    local_88 = 0x1a;
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
  }
  FUN_0109275c(local_e0);
  if ((param_1[0x4f] != 0) && (*(int *)(param_1[0x4f] + 8) == 0)) {
                    /* try { // try from 00e83cb4 to 00e83cb7 has its CatchHandler @ 00e83f04 */
    FUN_00e9e848();
  }
  plVar4 = (long *)param_1[0x51];
  param_1[0x51] = 0;
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e83ce0 to 00e83ce7 has its CatchHandler @ 00e83f10 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00e83d0c to 00e83d37 has its CatchHandler @ 00e83f18 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x15c90000002e,param_1 + 8,
               0,uVar3);
  if (local_e0[0] != 0) {
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e83d64 to 00e83dbf has its CatchHandler @ 00e83f28 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = local_e0[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_90 = "Siphone::Call<Xmpp>::~Call";
    local_88 = 0x1a;
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    local_60 = &DAT_0029b1fb;
    local_50 = "Active Call Count";
    uStack_48 = 0x11;
    local_70 = (undefined *)
               CONCAT44(local_70._4_4_,
                        *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                        *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
    uStack_58 = 3;
                    /* try { // try from 00e83df8 to 00e83e0b has its CatchHandler @ 00e83f14 */
    FUN_008e24ac(local_e0,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(local_e0);
  plVar4 = (long *)param_1[0x51];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e83e38 to 00e83e3f has its CatchHandler @ 00e83f0c */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  pvVar5 = (void *)param_1[0x50];
  if (pvVar5 != (void *)0x0) {
    FUN_00e9dbd4(pvVar5);
    operator_delete(pvVar5);
  }
  pvVar5 = (void *)param_1[0x4f];
  param_1[0x50] = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00e9e694(pvVar5);
    operator_delete(pvVar5);
  }
  param_1[0x4f] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x4d);
  FUN_0121c4d4(param_1 + 0x4b);
  FUN_0121c4d4(param_1 + 0x49);
  piVar6 = (int *)param_1[0x48];
  if (piVar6 != (int *)0x0) {
    iVar2 = *piVar6;
    iVar1 = iVar2 + -1;
    *piVar6 = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      FUN_00e8bda4(piVar6);
      operator_delete(piVar6);
    }
  }
  FUN_00e71bd4(param_1);
  return;
}

