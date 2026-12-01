// rea decompile_all
// name: FUN_00e768e4
// address: 0xe768e4
// body: available
// range: 0xe768e4-0xe77087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e768e4(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 local_118 [2];
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  int local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [40];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_38;
  
  *param_1 = &PTR_LAB_013e93a8;
                    /* try { // try from 00e76914 to 00e7693f has its CatchHandler @ 00e77130 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x76a0000002e,param_1 + 8,
               0,uVar3);
  if (CONCAT44(uStack_ec,local_f0) != 0) {
                    /* try { // try from 00e76958 to 00e769e7 has its CatchHandler @ 00e7713c */
    plVar4 = (long *)FUN_00e73008(param_1,&local_f0);
    local_c0 = &DAT_0029b1fb;
    lVar5 = *plVar4;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar5 = lVar5 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "Siphone::Call<Sip>::~Call";
    local_98 = 0x19;
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
  }
  FUN_0109275c(&local_f0);
  lVar5 = param_1[0x6a];
  if ((lVar5 != 0) && (*(int *)(lVar5 + 0x28) == 0)) {
    if (*(int *)(param_1 + 0x8f) == 0 && *(int *)(param_1 + 0x91) == 0) {
      local_f8 = 0x16;
      local_100 = "Call object destroyed.";
                    /* try { // try from 00e76a24 to 00e76a4f has its CatchHandler @ 00e770ac */
      FUN_00e0ee44(&local_f0,&local_100);
    }
    else {
      local_f0 = *(int *)(param_1 + 0x8f);
      FUN_0121c350(auStack_e8,param_1 + 0x90,0,0x7fffffff);
    }
                    /* try { // try from 00e76a50 to 00e76a57 has its CatchHandler @ 00e77098 */
    FUN_0122ab08(&local_60);
                    /* try { // try from 00e76a58 to 00e76a6b has its CatchHandler @ 00e77088 */
    FUN_00de4e34(lVar5,&local_f0,&local_60);
    thunk_FUN_0122acec(&local_60);
    FUN_0121c4d4(auStack_e8);
  }
  local_38 = (void *)param_1[0x6b];
  local_118[0] = *(undefined4 *)(param_1 + 0x8f);
  param_1[0x6b] = 0;
                    /* try { // try from 00e76a9c to 00e76aaf has its CatchHandler @ 00e77118 */
  FUN_0121c350(auStack_110,param_1 + 0x90,0,0x7fffffff);
                    /* try { // try from 00e76ab0 to 00e76abb has its CatchHandler @ 00e77108 */
  FUN_00de2c4c(&local_38,local_118);
  FUN_0121c4d4(auStack_110);
  pvVar6 = local_38;
  if (local_38 != (void *)0x0) {
    FUN_00dd5bd0(local_38);
    operator_delete(pvVar6);
  }
  plVar4 = (long *)param_1[0x96];
  param_1[0x96] = 0;
  local_38 = (void *)0xffffffffffffffff;
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76b0c to 00e76b13 has its CatchHandler @ 00e770d0 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00e76b38 to 00e76b63 has its CatchHandler @ 00e77128 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x77d0000002e,param_1 + 8,
               0,uVar3);
  lVar5 = CONCAT44(uStack_ec,local_f0);
  if (lVar5 != 0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e76b90 to 00e76beb has its CatchHandler @ 00e77138 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar5 = lVar5 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "Siphone::Call<Sip>::~Call";
    local_98 = 0x19;
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_70 = &DAT_0029b1fb;
    local_60 = "Active Call Count";
    uStack_58 = 0x11;
    local_80 = (undefined *)
               CONCAT44(local_80._4_4_,
                        *(int *)(*(long *)(param_1[0x48] + 8) + 0x20) +
                        *(int *)(*(long *)(param_1[0x48] + 8) + 0x10));
    uStack_68 = 3;
                    /* try { // try from 00e76c24 to 00e76c37 has its CatchHandler @ 00e770d4 */
    FUN_008e24ac(&local_f0,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(&local_f0);
  plVar4 = (long *)param_1[0x96];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76c64 to 00e76c6b has its CatchHandler @ 00e770cc */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00e76c94 to 00e76c9b has its CatchHandler @ 00e770f4 */
  FUN_0109ef70(param_1 + 0x94);
  plVar4 = (long *)param_1[0x95];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76cc0 to 00e76cc7 has its CatchHandler @ 00e770c8 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00e76cf0 to 00e76cf7 has its CatchHandler @ 00e770f0 */
  FUN_0109ef70(param_1 + 0x92);
  plVar4 = (long *)param_1[0x93];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76d1c to 00e76d23 has its CatchHandler @ 00e770c4 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0121c4d4(param_1 + 0x90);
  FUN_0121c4d4(param_1 + 0x8d);
  FUN_0121c4d4(param_1 + 0x8b);
  FUN_0121c4d4(param_1 + 0x89);
  FUN_00dd3f0c(param_1 + 0x74);
  FUN_0121c4d4(param_1 + 0x72);
  FUN_0121c4d4(param_1 + 0x70);
  if ((long *)param_1[0x6f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x6f] + 8))();
  }
  param_1[0x6f] = 0xffffffffffffffff;
                    /* try { // try from 00e76da8 to 00e76daf has its CatchHandler @ 00e770e4 */
  FUN_0109ef70(param_1 + 0x6d);
  plVar4 = (long *)param_1[0x6e];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76dd4 to 00e76ddb has its CatchHandler @ 00e770c0 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  pvVar6 = (void *)param_1[0x6c];
  if (pvVar6 != (void *)0x0) {
    FUN_00dd5bd0(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x6b];
  param_1[0x6c] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00dd5bd0(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x6a];
  param_1[0x6b] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00de3e30(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0x6a] = 0xffffffffffffffff;
  FUN_0122c6f4(param_1 + 100);
  thunk_FUN_0122acec(param_1 + 0x62);
  if (*(int *)(param_1[0x61] + -4) != 0) {
    pvVar6 = (void *)(param_1[0x61] + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if ((long *)param_1[0x5f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x5f] + 8))();
  }
  param_1[0x5f] = 0xffffffffffffffff;
                    /* try { // try from 00e76eb8 to 00e76ebf has its CatchHandler @ 00e770e0 */
  FUN_0109ef70(param_1 + 0x5d);
  plVar4 = (long *)param_1[0x5e];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76ee4 to 00e76eeb has its CatchHandler @ 00e770bc */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if ((long *)param_1[0x5c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x5c] + 8))();
  }
  param_1[0x5c] = 0xffffffffffffffff;
                    /* try { // try from 00e76f30 to 00e76f37 has its CatchHandler @ 00e770dc */
  FUN_0109ef70(param_1 + 0x5a);
  plVar4 = (long *)param_1[0x5b];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76f5c to 00e76f63 has its CatchHandler @ 00e770b8 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if ((long *)param_1[0x59] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x59] + 8))();
  }
  param_1[0x59] = 0xffffffffffffffff;
                    /* try { // try from 00e76fa8 to 00e76faf has its CatchHandler @ 00e770d8 */
  FUN_0109ef70(param_1 + 0x57);
  plVar4 = (long *)param_1[0x58];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e76fd4 to 00e76fdb has its CatchHandler @ 00e770b4 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_008bf8bc(param_1 + 0x55);
  FUN_0121c4d4(param_1 + 0x53);
  FUN_0121c4d4(param_1 + 0x51);
  FUN_008bf8bc(param_1 + 0x4f);
  FUN_0121c4d4(param_1 + 0x4d);
  FUN_0121c4d4(param_1 + 0x4b);
  FUN_0121c4d4(param_1 + 0x49);
  piVar7 = (int *)param_1[0x48];
  if (piVar7 != (int *)0x0) {
    iVar2 = *piVar7;
    iVar1 = iVar2 + -1;
    *piVar7 = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      FUN_00e88eb4(piVar7);
      operator_delete(piVar7);
    }
  }
  FUN_00e71bd4(param_1);
  return;
}

