// rea decompile_all
// name: FUN_00ce7c38
// address: 0xce7c38
// body: available
// range: 0xce7c38-0xce82e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce7c38(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined8 *local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  *param_1 = param_2;
  FUN_0121c350(param_1 + 1,param_4,0,0x7fffffff);
  local_88._0_4_ = 9;
  local_90 = (undefined **)0x28bb82;
                    /* try { // try from 00ce7c90 to 00ce7c9f has its CatchHandler @ 00ce83a0 */
  FUN_0107199c(param_1 + 1,&local_90,param_1);
  local_98 = *param_3;
  *param_3 = 0;
                    /* try { // try from 00ce7cb0 to 00ce7cbb has its CatchHandler @ 00ce8390 */
  FUN_00ce8474(param_1 + 3,&local_98);
  FUN_00a0dcac(&local_98);
  param_1[0x11] = 0;
                    /* try { // try from 00ce7ccc to 00ce7cd7 has its CatchHandler @ 00ce8388 */
  FUN_00cdeb44(param_1 + 0x12);
  local_88 = (undefined8 *)CONCAT44(local_88._4_4_,0x11);
  local_90 = (undefined **)0x28bb8c;
                    /* try { // try from 00ce7cec to 00ce7cf7 has its CatchHandler @ 00ce8380 */
  local_a0 = (undefined8 *)FUN_0121b4a8(&local_90);
                    /* try { // try from 00ce7d00 to 00ce7d0b has its CatchHandler @ 00ce834c */
  FUN_0122c578(param_1 + 0x57,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    puVar8 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,puVar8);
    if (iVar2 == 1) {
      operator_delete__(puVar8);
    }
  }
  param_1[0x5d] = 0;
                    /* try { // try from 00ce7d44 to 00ce7d4f has its CatchHandler @ 00ce8344 */
  FUN_0122c3b8(param_1 + 0x5e);
                    /* try { // try from 00ce7d58 to 00ce7d67 has its CatchHandler @ 00ce833c */
  FUN_0121c350(param_1 + 100,param_1 + 6,0,0x7fffffff);
                    /* try { // try from 00ce7d70 to 00ce7d73 has its CatchHandler @ 00ce832c */
  FUN_0078413c(param_1 + 0x66,param_1 + 8);
  local_68 = &local_90;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x344) = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x81) = 1;
  param_1[0x6e] = 0;
  param_1[0x6d] = 0;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  param_1[0x7e] = 0;
  param_1[0x7d] = 0;
  param_1[0x80] = 0;
  param_1[0x7f] = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013e4208;
  local_80 = FUN_00ce857c;
  uStack_78 = 0;
  local_88 = param_1;
                    /* try { // try from 00ce7dd0 to 00ce7dd7 has its CatchHandler @ 00ce831c */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[6] = 0;
  plVar3[5] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ce7e24 to 00ce7e27 has its CatchHandler @ 00ce8304 */
    lVar4 = (*(code *)(*local_68)[2])();
    plVar3[8] = lVar4;
  }
  plVar5 = (long *)param_1[0x7d];
  param_1[0x7d] = plVar3;
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
  plVar3[2] = 0x210000003c;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  local_68 = &local_90;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013e4208;
  local_80 = FUN_00ce8a70;
  uStack_78 = 0;
  local_88 = param_1;
                    /* try { // try from 00ce7e80 to 00ce7e87 has its CatchHandler @ 00ce8318 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[8] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ce7ec4 to 00ce7ec7 has its CatchHandler @ 00ce8300 */
    lVar4 = (*(code *)(*local_68)[2])();
    plVar3[8] = lVar4;
  }
  plVar5 = (long *)param_1[0x80];
  param_1[0x80] = plVar3;
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
  plVar3[2] = 0x240000003c;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(int *)(param_1 + 5) == 1) {
                    /* try { // try from 00ce7f04 to 00ce7f0b has its CatchHandler @ 00ce82ec */
    plVar3 = operator_new(0xe8);
    *(undefined4 *)(plVar3 + 4) = 0xd;
    *plVar3 = (long)&PTR_LAB_013e4438;
    plVar3[1] = (long)param_1;
    plVar3[2] = (long)&PTR_LAB_013e4498;
    plVar3[3] = (long)"oma_buddylist";
    plVar3[5] = (long)&PTR_LAB_013e44c8;
    plVar3[6] = (long)"oma_grantedcontacts";
    *(undefined4 *)(plVar3 + 0xd) = 3;
    plVar3[8] = (long)&PTR_LAB_013e44f8;
    plVar3[9] = (long)"oma_blockedcontacts";
    *(undefined4 *)(plVar3 + 0x10) = 0x12;
    plVar3[0xb] = (long)&PTR_LAB_013e4118;
    plVar3[0xc] = (long)&DAT_002a8ced;
    plVar3[0xe] = (long)&PTR_LAB_013e4148;
    plVar3[0xf] = (long)"rcs_basic_spi_only";
    *(undefined4 *)(plVar3 + 7) = 0x13;
    *(undefined4 *)(plVar3 + 0x13) = 0x22;
    *(undefined4 *)(plVar3 + 10) = 0x13;
    *(undefined4 *)(plVar3 + 0x16) = 0x13;
    *(undefined4 *)(plVar3 + 0x19) = 0x13;
    plVar3[0x11] = (long)&PTR_LAB_013e4528;
    plVar3[0x12] = (long)"rcs_basic_spi_only_grantedcontacts";
    *(undefined4 *)(plVar3 + 0x1c) = 4;
    plVar3[0x14] = (long)&PTR_LAB_013e4178;
    plVar3[0x15] = (long)"rcs_blockedcontacts";
    plVar3[0x17] = (long)&PTR_LAB_013e41a8;
    plVar3[0x18] = (long)"rcs_revokedcontacts";
    plVar5 = (long *)param_1[0x11];
    param_1[0x11] = plVar3;
    plVar3[0x1a] = (long)&PTR_LAB_013e41d8;
    plVar3[0x1b] = (long)&DAT_002750af;
    if (plVar5 == plVar3) goto LAB_00ce806c;
  }
  else {
                    /* try { // try from 00ce8030 to 00ce8037 has its CatchHandler @ 00ce82e8 */
    plVar3 = operator_new(0x10);
    plVar5 = (long *)param_1[0x11];
    param_1[0x11] = plVar3;
    *plVar3 = (long)&PTR_LAB_013e43d8;
    plVar3[1] = (long)param_1;
    if (plVar5 == plVar3) goto LAB_00ce806c;
  }
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
LAB_00ce806c:
  puVar8 = param_1 + 0x59;
  local_90 = (undefined **)0x28b322;
  local_88._0_4_ = 0xe;
                    /* try { // try from 00ce8084 to 00ce80e7 has its CatchHandler @ 00ce83a8 */
  FUN_0081a9b4(puVar8,&local_90);
  FUN_00ce4c48();
  plVar3 = (long *)param_1[0x11];
  local_90 = (undefined **)0x28b322;
  local_88._0_4_ = 0xe;
  uVar6 = FUN_0081a9b4(puVar8,&local_90);
  (**(code **)(*plVar3 + 0x10))(plVar3,uVar6);
  local_88._0_4_ = 0xc;
  local_90 = (undefined **)0x278cb6;
  FUN_0081a9b4(puVar8,&local_90);
  FUN_00ce75c0();
                    /* try { // try from 00ce80f4 to 00ce80fb has its CatchHandler @ 00ce8314 */
  (**(code **)(*(long *)param_1[0x11] + 0x28))(&local_a0);
  if (local_a0 != (undefined8 *)0x0) {
    local_90 = (undefined **)0x278cb6;
    local_88._0_4_ = 0xc;
                    /* try { // try from 00ce8110 to 00ce811b has its CatchHandler @ 00ce82f0 */
    puVar7 = (undefined8 *)FUN_0081a9b4(puVar8,&local_90);
    puVar8 = local_a0;
    uVar6 = *puVar7;
    *puVar7 = *local_a0;
    *local_a0 = uVar6;
    uVar6 = puVar7[1];
    puVar7[1] = local_a0[1];
    local_a0[1] = uVar6;
    uVar6 = puVar7[2];
    puVar7[2] = local_a0[2];
    local_a0[2] = uVar6;
    uVar1 = *(undefined4 *)(puVar7 + 3);
    *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(local_a0 + 3);
    *(undefined4 *)(local_a0 + 3) = uVar1;
    uVar1 = *(undefined4 *)((long)puVar7 + 0x1c);
    *(undefined4 *)((long)puVar7 + 0x1c) = *(undefined4 *)((long)local_a0 + 0x1c);
    *(undefined4 *)((long)local_a0 + 0x1c) = uVar1;
    uVar6 = puVar7[4];
    puVar7[4] = local_a0[4];
    local_a0[4] = uVar6;
    uVar1 = *(undefined4 *)(puVar7 + 5);
    *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(local_a0 + 5);
    *(undefined4 *)(local_a0 + 5) = uVar1;
    uVar1 = *(undefined4 *)((long)puVar7 + 0x2c);
    *(undefined4 *)((long)puVar7 + 0x2c) = *(undefined4 *)((long)local_a0 + 0x2c);
    *(undefined4 *)((long)local_a0 + 0x2c) = uVar1;
    if (local_a0 != (undefined8 *)0x0) {
      FUN_0122c6f4(local_a0);
      operator_delete(puVar8);
    }
  }
  plVar3 = (long *)param_1[0x1d];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00ce81cc to 00ce82ab has its CatchHandler @ 00ce83a8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x18);
  }
  plVar3 = (long *)param_1[0x41];
  param_1[0x18] = &PTR_LAB_013e4208;
  param_1[0x19] = param_1;
  param_1[0x1d] = param_1 + 0x18;
  param_1[0x1a] = &LAB_00ce8e40;
  param_1[0x1b] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x3c);
  }
  plVar3 = (long *)param_1[0x4d];
  param_1[0x41] = param_1 + 0x3c;
  param_1[0x3c] = &PTR_LAB_013e4248;
  param_1[0x3d] = param_1;
  param_1[0x3e] = &LAB_00ce92bc;
  param_1[0x3f] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x48);
  }
  plVar3 = (long *)param_1[0x53];
  param_1[0x48] = &PTR_LAB_013e4248;
  param_1[0x49] = param_1;
  param_1[0x4a] = &LAB_00ce955c;
  param_1[0x4b] = 0;
  param_1[0x4d] = param_1 + 0x48;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x4e);
  }
  plVar3 = (long *)param_1[0x3b];
  param_1[0x4e] = &PTR_LAB_013e4248;
  param_1[0x4f] = param_1;
  param_1[0x50] = &LAB_00ce97fc;
  param_1[0x51] = 0;
  param_1[0x53] = param_1 + 0x4e;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x36);
  }
  param_1[0x3b] = param_1 + 0x36;
  param_1[0x36] = &PTR_LAB_013e4288;
  param_1[0x37] = param_1;
  param_1[0x38] = &LAB_00ce9a0c;
  param_1[0x39] = 0;
  return;
}

