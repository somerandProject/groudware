// rea decompile_all
// name: FUN_00abd024
// address: 0xabd024
// body: available
// range: 0xabd024-0xabd537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00abd024(undefined1 *param_1,undefined8 *param_2,byte param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined7 uStack_110;
  long *local_108;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  byte local_70;
  
  puVar1 = param_1 + 0xc0;
  if (*(int *)(param_1 + 200) != 0 || *(int *)(param_1 + 0xd8) != 0) {
    FUN_0121c350(auStack_d8,param_2,0,0x7fffffff);
                    /* try { // try from 00abd3fc to 00abd407 has its CatchHandler @ 00abd608 */
    FUN_0121c350(auStack_c8,param_2 + 2,0,0x7fffffff);
                    /* try { // try from 00abd408 to 00abd423 has its CatchHandler @ 00abd5f4 */
    FUN_0121c350(&local_90,auStack_d8,0,0x7fffffff);
                    /* try { // try from 00abd42c to 00abd43f has its CatchHandler @ 00abd5e4 */
    FUN_0121c350(&local_80,auStack_c8,0,0x7fffffff);
    local_70 = param_3 & 1;
    FUN_0121cd54(puVar1,&local_90,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xd0,&local_80,0,0x7fffffff);
    param_1[0xe0] = local_70;
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    return 1;
  }
  lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 0x308);
  bVar4 = FUN_00a962d8(lVar8 + 0xcd8,param_1 + 0x18);
  if ((param_3 & 1) == 0) {
    iVar5 = *(int *)(param_2 + 1);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_2;
    }
    puVar3 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x98) != (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 0x98);
    }
    if ((iVar5 != *(int *)(param_1 + 0xa0)) ||
       ((iVar5 != 0 && (iVar5 = memcmp(puVar2,puVar3,(long)iVar5), iVar5 != 0)))) goto LAB_00abd104;
    iVar5 = *(int *)(param_2 + 3);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_2[2];
    }
    puVar3 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 0xa8);
    }
    if (iVar5 != *(int *)(param_1 + 0xb0)) goto LAB_00abd104;
    if (iVar5 != 0) {
      iVar5 = memcmp(puVar2,puVar3,(long)iVar5);
      if ((bVar4 & iVar5 == 0) != 0) {
        return 0;
      }
      goto LAB_00abd104;
    }
    if ((bVar4 & 1) != 0) {
      return 0;
    }
  }
  else {
LAB_00abd104:
    if ((bVar4 & *(long *)(param_1 + 8) != 0) != 0) goto LAB_00abd128;
  }
  FUN_00abceb4(param_1);
  if (*(long *)(param_1 + 8) == 0) {
    return 0;
  }
LAB_00abd128:
  FUN_0121cbc8(param_1 + 0x18,lVar8 + 0xcd8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x28,lVar8 + 0xce8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x38,lVar8 + 0xcf8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x48,lVar8 + 0xd08,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x58,lVar8 + 0xd18,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x68,lVar8 + 0xd28,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x78,lVar8 + 0xd38,0,0x7fffffff);
  uVar7 = *(undefined8 *)(lVar8 + 0xd4d);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(lVar8 + 0xd48);
  *(undefined8 *)(param_1 + 0x8d) = uVar7;
  FUN_0121c350(auStack_f8,param_2,0,0x7fffffff);
                    /* try { // try from 00abd1e8 to 00abd1f7 has its CatchHandler @ 00abd5d8 */
  FUN_0121c350(auStack_e8,param_2 + 2,0,0x7fffffff);
                    /* try { // try from 00abd1f8 to 00abd213 has its CatchHandler @ 00abd5c0 */
  FUN_0121c350(&local_90,auStack_f8,0,0x7fffffff);
                    /* try { // try from 00abd21c to 00abd22f has its CatchHandler @ 00abd5b0 */
  FUN_0121c350(&local_80,auStack_e8,0,0x7fffffff);
  local_70 = param_3 & 1;
  FUN_0121cd54(puVar1,&local_90,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd0,&local_80,0,0x7fffffff);
  param_1[0xe0] = local_70;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  plVar9 = *(long **)(param_1 + 8);
  FUN_0121c350(auStack_150,param_2,0,0x7fffffff);
                    /* try { // try from 00abd2b8 to 00abd2c7 has its CatchHandler @ 00abd5a4 */
  FUN_0121c350(auStack_140,param_2 + 2,0,0x7fffffff);
  local_108 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  local_111 = 0;
  uStack_110 = 0;
  local_b8 = param_1;
                    /* try { // try from 00abd2e8 to 00abd2fb has its CatchHandler @ 00abd59c */
  FUN_0121c350(auStack_b0,auStack_150,0,0x7fffffff);
                    /* try { // try from 00abd30c to 00abd31f has its CatchHandler @ 00abd57c */
  FUN_0121c350(auStack_a0,auStack_140,0,0x7fffffff);
  local_90 = local_b8;
                    /* try { // try from 00abd330 to 00abd343 has its CatchHandler @ 00abd56c */
  FUN_0121c350(&local_88,auStack_b0,0,0x7fffffff);
                    /* try { // try from 00abd348 to 00abd35b has its CatchHandler @ 00abd55c */
  FUN_0121c350(&local_78,auStack_a0,0,0x7fffffff);
                    /* try { // try from 00abd35c to 00abd363 has its CatchHandler @ 00abd54c */
  local_108 = (long *)FUN_00abd808(&local_90);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
                    /* try { // try from 00abd390 to 00abd39f has its CatchHandler @ 00abd53c */
  uVar6 = (**(code **)(*plVar9 + 0x10))(plVar9,param_2,&local_130);
  if (local_108 != (long *)0x0) {
                    /* try { // try from 00abd3b4 to 00abd3bb has its CatchHandler @ 00abd538 */
    (**(code **)(*local_108 + 0x18))(local_108,&local_130);
    local_108 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  if ((uVar6 & 1) == 0) {
    local_90 = local_84;
    local_80 = local_74;
    local_88 = 0;
    local_84[0] = 0;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121cd54(puVar1,&local_90,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xd0,&local_80,0,0x7fffffff);
    param_1[0xe0] = local_70;
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    return 0;
  }
  return 1;
}

