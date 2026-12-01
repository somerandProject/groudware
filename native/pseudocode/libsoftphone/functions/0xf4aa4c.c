// rea decompile_all
// name: FUN_00f4aa4c
// address: 0xf4aa4c
// body: available
// range: 0xf4aa4c-0xf4ade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f4aa4c(undefined8 *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte local_148 [8];
  ulong local_140;
  void *local_138;
  byte local_130 [8];
  ulong local_128;
  void *local_120;
  byte local_118 [16];
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  byte local_c0;
  undefined6 uStack_bf;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_80;
  byte bStack_7f;
  undefined6 uStack_7e;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined1 *local_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  
  local_60 = 0;
  local_58 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 00f4aa7c to 00f4aaaf has its CatchHandler @ 00f4af4c */
  uVar6 = FUN_00f4afe8();
  if ((uVar6 & 1) == 0) {
    FUN_00f21f2c(&local_68,&DAT_0027d1fc,1);
  }
  else {
    FUN_00f21f2c(&local_68,&DAT_002ab26f,1);
  }
  local_78 = 0;
  uStack_77 = 0;
  local_70 = (undefined1 *)0x0;
  local_80 = 0;
  bStack_7f = 0;
  uStack_7e = 0;
  if (*(int *)(param_2 + 0x80) == -1) {
                    /* try { // try from 00f4ab28 to 00f4ab3b has its CatchHandler @ 00f4ade4 */
    FUN_00f21f2c(&local_80,&DAT_002bc31a,0);
  }
  else {
                    /* try { // try from 00f4aac8 to 00f4aad7 has its CatchHandler @ 00f4adfc */
    FUN_00f1c8c0(&local_a0,&DAT_002a94f2);
    uVar6 = (ulong)(*(byte *)(param_2 + 0x88) >> 1);
    lVar4 = param_2 + 0x89;
    if ((*(byte *)(param_2 + 0x88) & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 0x90);
      lVar4 = *(long *)(param_2 + 0x98);
    }
                    /* try { // try from 00f4aaf4 to 00f4aafb has its CatchHandler @ 00f4ade8 */
    pbVar7 = (byte *)FUN_00f1cf34(&local_a0,lVar4,uVar6);
    puVar2 = *(undefined1 **)(pbVar7 + 0x10);
    uVar10 = *(undefined8 *)(pbVar7 + 1);
    bVar3 = *pbVar7;
    uStack_b8 = (undefined7)((ulong)*(undefined8 *)(pbVar7 + 8) >> 8);
    local_c0 = (byte)uVar10;
    uStack_bf = (undefined6)((ulong)uVar10 >> 8);
    uStack_b9 = (undefined1)((ulong)uVar10 >> 0x38);
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    pbVar7[0xc] = 0;
    pbVar7[0xd] = 0;
    pbVar7[0xe] = 0;
    pbVar7[0xf] = 0;
    pbVar7[0x10] = 0;
    pbVar7[0x11] = 0;
    pbVar7[0x12] = 0;
    pbVar7[0x13] = 0;
    pbVar7[0x14] = 0;
    pbVar7[0x15] = 0;
    pbVar7[0x16] = 0;
    pbVar7[0x17] = 0;
    if ((local_80 & 1) != 0) {
      *local_70 = 0;
      local_78 = 0;
      uStack_77 = 0;
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    uStack_7e = uStack_bf;
    bStack_7f = local_c0;
    local_c0 = 0;
    uStack_bf = 0;
    local_78 = uStack_b9;
    uStack_77 = uStack_b8;
    uStack_b9 = 0;
    uStack_b8 = 0;
    local_80 = bVar3;
    local_70 = puVar2;
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
                    /* try { // try from 00f4ab90 to 00f4ab97 has its CatchHandler @ 00f4af20 */
  FUN_00f1d8cc(local_118,param_2 + 8);
                    /* try { // try from 00f4ab98 to 00f4abab has its CatchHandler @ 00f4af00 */
  puVar8 = (ulong *)FUN_00f1cf34(local_118,&DAT_002c6263,1);
  local_f0 = (void *)puVar8[2];
  uStack_f8 = puVar8[1];
  local_100 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  uVar6 = local_68 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_68 | 1);
  if ((local_68 & 1) != 0) {
    uVar6 = local_60;
    pvVar5 = local_58;
  }
                    /* try { // try from 00f4abe4 to 00f4abeb has its CatchHandler @ 00f4aef0 */
  puVar8 = (ulong *)FUN_00f1cf34(&local_100,pvVar5,uVar6);
  local_d0 = (void *)puVar8[2];
  uStack_d8 = puVar8[1];
  local_e0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  puVar1 = &DAT_002bc31a;
  if (*(long *)(param_2 + 0x28) != param_3) {
    puVar1 = (undefined4 *)&DAT_002b2717;
  }
                    /* try { // try from 00f4ac20 to 00f4ac2b has its CatchHandler @ 00f4aee0 */
  FUN_00f1c8c0(local_130,puVar1);
  uVar6 = (ulong)(local_130[0] >> 1);
  pvVar5 = (void *)((ulong)local_130 | 1);
  if ((local_130[0] & 1) != 0) {
    uVar6 = local_128;
    pvVar5 = local_120;
  }
                    /* try { // try from 00f4ac48 to 00f4ac4f has its CatchHandler @ 00f4aed0 */
  puVar9 = (undefined8 *)FUN_00f1cf34(&local_e0,pvVar5,uVar6);
  local_b0 = (void *)puVar9[2];
  uVar10 = *puVar9;
  uStack_b8 = (undefined7)puVar9[1];
  uStack_b1 = (undefined1)((ulong)puVar9[1] >> 0x38);
  local_c0 = (byte)uVar10;
  uStack_bf = (undefined6)((ulong)uVar10 >> 8);
  uStack_b9 = (undefined1)((ulong)uVar10 >> 0x38);
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = 0;
                    /* try { // try from 00f4ac6c to 00f4ac77 has its CatchHandler @ 00f4ae80 */
  FUN_00f7d464(local_148,*(undefined4 *)(param_2 + 0x20));
  uVar6 = (ulong)(local_148[0] >> 1);
  pvVar5 = (void *)((ulong)local_148 | 1);
  if ((local_148[0] & 1) != 0) {
    uVar6 = local_140;
    pvVar5 = local_138;
  }
                    /* try { // try from 00f4ac94 to 00f4ac9b has its CatchHandler @ 00f4ae60 */
  puVar8 = (ulong *)FUN_00f1cf34(&local_c0,pvVar5,uVar6);
  local_90 = (void *)puVar8[2];
  uStack_98 = puVar8[1];
  local_a0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  uVar6 = (ulong)(local_80 >> 1);
  puVar2 = (undefined1 *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    uVar6 = CONCAT71(uStack_77,local_78);
    puVar2 = local_70;
  }
                    /* try { // try from 00f4acd4 to 00f4acdb has its CatchHandler @ 00f4ae0c */
  puVar9 = (undefined8 *)FUN_00f1cf34(&local_a0,puVar2,uVar6);
  uVar11 = puVar9[1];
  uVar10 = *puVar9;
  param_1[2] = puVar9[2];
  param_1[1] = uVar11;
  *param_1 = uVar10;
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = 0;
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if ((local_e0 & 1) != 0) {
    operator_delete(local_d0);
  }
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  return;
}

