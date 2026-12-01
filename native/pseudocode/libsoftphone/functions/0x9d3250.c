// rea decompile_all
// name: FUN_009d3250
// address: 0x9d3250
// body: available
// range: 0x9d3250-0x9d37cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009d3250(ulong *param_1,long param_2,int param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  undefined **ppuVar13;
  long lVar14;
  undefined *puVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined **local_138;
  long local_130;
  char *local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_110;
  uint local_10c;
  undefined2 uStack_108;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined2 uStack_fe;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined *local_e8;
  undefined1 local_e0;
  undefined *local_d8;
  undefined **local_d0;
  ulong auStack_c8 [6];
  undefined *local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  
  FUN_0122c3d4(auStack_c8,param_1);
  puVar1 = auStack_c8;
  if ((param_4 & 1) == 0) {
    puVar1 = param_1;
  }
  local_110 = 3;
  local_118._0_4_ = 0x275be3;
  local_118._4_4_ = 0;
                    /* try { // try from 009d32b0 to 009d32bf has its CatchHandler @ 009d395c */
  uVar3 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_118,0xffffffff);
  if ((-1 < (int)uVar3) &&
     (lVar14 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar3 * 8), lVar14 != 0)) {
    local_98 = &DAT_00275be3;
    uStack_90 = CONCAT44(uStack_90._4_4_,3);
                    /* try { // try from 009d32e8 to 009d3317 has its CatchHandler @ 009d3960 */
    uVar3 = FUN_0122bc3c(param_1 + 2,&local_98,0xffffffff);
    if ((int)uVar3 < 0) {
LAB_009d3308:
      lVar9 = FUN_0122c33c();
    }
    else {
      lVar9 = *(long *)(param_1[2] + (ulong)uVar3 * 8);
      if (lVar9 == 0) goto LAB_009d3308;
    }
    FUN_0122c3d4(&local_118,lVar9);
                    /* try { // try from 009d3318 to 009d3323 has its CatchHandler @ 009d3808 */
    FUN_00b69bac(lVar14,&local_118);
                    /* try { // try from 009d3324 to 009d332b has its CatchHandler @ 009d3804 */
    FUN_008fa218(&local_98);
    local_d0 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d3330 to 009d3343 has its CatchHandler @ 009d37d0 */
    FUN_00999578(param_2,&local_118,&local_98,&local_d0);
    if (*(int *)(local_98 + -4) != 0) {
      puVar15 = local_98 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,puVar15);
      if (iVar4 == 1) {
        operator_delete__(puVar15);
      }
    }
    FUN_0122c6f4(&local_118);
  }
  plVar16 = (long *)DAT_014693a0[0x104];
                    /* try { // try from 009d3388 to 009d33fb has its CatchHandler @ 009d3964 */
  uVar5 = FUN_008f9d90(puVar1);
  uVar6 = (**(code **)(*plVar16 + 0x20))(plVar16,uVar5);
  puVar2 = auStack_c8;
  if ((param_4 & 1) == 0) {
    puVar2 = param_1;
  }
  plVar16 = (long *)DAT_014693a0[0x104];
  uVar5 = FUN_008f9d90(puVar1);
  uVar7 = (**(code **)(*plVar16 + 0x18))(plVar16,uVar5);
  FUN_00998760(puVar2,param_2,uVar7);
  (**(code **)(*DAT_014693a0 + 0x270))(DAT_014693a0,puVar1);
  if ((param_4 & 1) != 0) {
    local_110 = 0;
    local_118 = &local_10c;
    local_f8 = local_ec;
    uStack_108 = SUB82(local_fc,0);
    uStack_106 = (undefined2)((ulong)local_fc >> 0x10);
    uStack_104 = (undefined4)((ulong)local_fc >> 0x20);
    local_10c = local_10c & 0xffffff00;
    uStack_100 = 0;
    uStack_fe = 0;
    local_fc[0] = 0;
    local_f0 = 0;
    local_ec[0] = 0;
    local_e0 = 0;
    local_e8 = &DAT_003217e4;
    local_d8 = &DAT_003217e4;
                    /* try { // try from 009d344c to 009d346f has its CatchHandler @ 009d394c */
    uVar8 = FUN_00998684(puVar2,uVar6,&local_118);
    if ((uVar8 & 1) == 0) {
      local_120 = 0x41;
      local_128 = "FAILED validation for account field %{}, message: %{}\n%{pretty}\n\n";
                    /* try { // try from 009d34ec to 009d34f7 has its CatchHandler @ 009d37cc */
      FUN_009d3978(&local_128,&local_f8,&local_e8,puVar1);
    }
    else {
      FUN_0122c3d4(&local_98,auStack_c8);
      uVar19 = param_1[1];
      puVar15 = (undefined *)*param_1;
      uVar10 = param_1[2];
      param_1[1] = uStack_90;
      *param_1 = (ulong)local_98;
      uVar17 = param_1[3];
      param_1[2] = local_88;
      param_1[3] = local_80;
      uVar11 = param_1[4];
      uVar18 = param_1[5];
      param_1[4] = local_78;
      param_1[5] = local_70;
      local_98 = puVar15;
      uStack_90 = uVar19;
      local_88 = uVar10;
      local_80 = uVar17;
      local_78 = uVar11;
      local_70 = uVar18;
      FUN_0122c6f4(&local_98);
    }
    if (*(int *)(local_d8 + -4) != 0) {
      puVar15 = local_d8 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,puVar15);
      if (iVar4 == 1) {
        operator_delete__(puVar15);
      }
    }
    if (*(int *)(local_e8 + -4) != 0) {
      puVar15 = local_e8 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,puVar15);
      if (iVar4 == 1) {
        operator_delete__(puVar15);
      }
    }
    FUN_0121c4d4(&local_f8);
    FUN_0121c4d4(&uStack_108);
    FUN_0121c4d4(&local_118);
    if ((uVar8 & 1) == 0) {
      uVar6 = 0;
      goto LAB_009d37a0;
    }
  }
  if (param_3 != 0) {
    local_110 = 0xe;
    local_118._0_4_ = 0x290d6e;
    local_118._4_4_ = 0;
                    /* try { // try from 009d3588 to 009d3593 has its CatchHandler @ 009d389c */
    local_d0 = (undefined **)FUN_0121b4a8(&local_118);
    local_10c = 0;
    uStack_108 = 0;
    local_118._4_4_ = 0;
    local_110 = 0;
    uStack_106 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    local_118._0_4_ = 1;
                    /* try { // try from 009d35ac to 009d35b7 has its CatchHandler @ 009d3884 */
    FUN_0104f834(&local_118,param_3);
    local_98 = (undefined *)((ulong)&local_118 | 4);
    uStack_90 = CONCAT44(uStack_90._4_4_,(int)local_118 + -1);
                    /* try { // try from 009d35cc to 009d35d3 has its CatchHandler @ 009d3880 */
    local_130 = FUN_0121b4a8(&local_98);
                    /* try { // try from 009d35d8 to 009d35df has its CatchHandler @ 009d384c */
    FUN_008fa218(&local_98);
    local_138 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d35e4 to 009d35fb has its CatchHandler @ 009d3818 */
    FUN_009994dc(param_1,&local_d0,&local_130,&local_98,&local_138);
    if (*(int *)(local_98 + -4) != 0) {
      puVar15 = local_98 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,puVar15);
      if (iVar4 == 1) {
        operator_delete__(puVar15);
      }
    }
    if (*(int *)(local_130 + -4) != 0) {
      pvVar12 = (void *)(local_130 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar4 == 1) {
        operator_delete__(pvVar12);
      }
    }
    if (*(int *)((long)local_d0 + -4) != 0) {
      ppuVar13 = local_d0 + -1;
      iVar4 = FUN_013a0a00(0xffffffff,ppuVar13);
      if (iVar4 == 1) {
        operator_delete__(ppuVar13);
      }
    }
  }
  local_110 = 0xf;
  local_118._0_4_ = 0x272dc5;
  local_118._4_4_ = 0;
                    /* try { // try from 009d3694 to 009d369b has its CatchHandler @ 009d3948 */
  local_d0 = (undefined **)FUN_0121b4a8(&local_118);
                    /* try { // try from 009d36a4 to 009d36ab has its CatchHandler @ 009d3918 */
  uVar5 = FUN_012372a8();
  local_10c = 0;
  uStack_108 = 0;
  local_118._4_4_ = 0;
  local_110 = 0;
  uStack_106 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  local_118._0_4_ = 1;
                    /* try { // try from 009d36c4 to 009d36cb has its CatchHandler @ 009d3914 */
  FUN_0104f834(&local_118,uVar5);
  local_98 = (undefined *)((ulong)&local_118 | 4);
  uStack_90 = CONCAT44(uStack_90._4_4_,(int)local_118 + -1);
                    /* try { // try from 009d36e0 to 009d36e7 has its CatchHandler @ 009d3908 */
  local_130 = FUN_0121b4a8(&local_98);
                    /* try { // try from 009d36ec to 009d36f3 has its CatchHandler @ 009d38d4 */
  FUN_008fa218(&local_98);
  local_138 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d36f8 to 009d370f has its CatchHandler @ 009d38a0 */
  FUN_009994dc(param_1,&local_d0,&local_130,&local_98,&local_138);
  if (*(int *)(local_98 + -4) != 0) {
    puVar15 = local_98 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar15);
    if (iVar4 == 1) {
      operator_delete__(puVar15);
    }
  }
  if (*(int *)(local_130 + -4) != 0) {
    pvVar12 = (void *)(local_130 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar4 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)((long)local_d0 + -4) != 0) {
    ppuVar13 = local_d0 + -1;
    iVar4 = FUN_013a0a00(0xffffffff,ppuVar13);
    if (iVar4 == 1) {
      operator_delete__(ppuVar13);
    }
  }
  uVar6 = 1;
LAB_009d37a0:
  FUN_0122c6f4(auStack_c8);
  return uVar6;
}

