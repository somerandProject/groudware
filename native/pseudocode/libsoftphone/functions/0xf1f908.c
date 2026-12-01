// rea decompile_all
// name: FUN_00f1f908
// address: 0xf1f908
// body: available
// range: 0xf1f908-0xf1fd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f1f908(long param_1,undefined8 param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  long lVar13;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  byte local_168 [8];
  ulong local_160;
  void *local_158;
  byte local_150 [8];
  ulong local_148;
  void *local_140;
  byte local_138 [16];
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  if (*(long *)(param_1 + 0xb8) != 0) {
    FUN_00f1c8c0(local_138,"now checkpoint \"");
                    /* try { // try from 00f1f94c to 00f1f95b has its CatchHandler @ 00f1fef4 */
    FUN_00f4e508(local_150,param_2);
    uVar9 = (ulong)(local_150[0] >> 1);
    pvVar7 = (void *)((ulong)local_150 | 1);
    if ((local_150[0] & 1) != 0) {
      uVar9 = local_148;
      pvVar7 = local_140;
    }
                    /* try { // try from 00f1f978 to 00f1f97f has its CatchHandler @ 00f1fee4 */
    puVar4 = (ulong *)FUN_00f1cf34(local_138,pvVar7,uVar9);
    local_110 = (void *)puVar4[2];
    uStack_118 = puVar4[1];
    local_120 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f1f998 to 00f1f9ab has its CatchHandler @ 00f1fed4 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_120,&DAT_00279dac,3);
    local_f0 = (void *)puVar4[2];
    uStack_f8 = puVar4[1];
    local_100 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f1f9c4 to 00f1f9d7 has its CatchHandler @ 00f1ff04 */
    FUN_00f4e830(param_2);
    FUN_00f7d464(local_168);
    uVar9 = (ulong)(local_168[0] >> 1);
    pvVar7 = (void *)((ulong)local_168 | 1);
    if ((local_168[0] & 1) != 0) {
      uVar9 = local_160;
      pvVar7 = local_158;
    }
                    /* try { // try from 00f1f9f4 to 00f1f9fb has its CatchHandler @ 00f1fec4 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_100,pvVar7,uVar9);
    local_d0 = (void *)puVar4[2];
    uStack_d8 = puVar4[1];
    local_e0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f1fa14 to 00f1fa27 has its CatchHandler @ 00f1feb4 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_e0," segments ; isCommit = ",0x17);
    local_b0 = (void *)puVar4[2];
    uStack_b8 = puVar4[1];
    local_c0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f1fa40 to 00f1fa4f has its CatchHandler @ 00f1fea4 */
    FUN_00f7d444(local_180,param_3 & 1);
    uVar9 = (ulong)(local_180[0] >> 1);
    pvVar7 = (void *)((ulong)local_180 | 1);
    if ((local_180[0] & 1) != 0) {
      uVar9 = local_178;
      pvVar7 = local_170;
    }
                    /* try { // try from 00f1fa6c to 00f1fa73 has its CatchHandler @ 00f1fe18 */
    puVar5 = (undefined8 *)FUN_00f1cf34(&local_c0,pvVar7,uVar9);
    local_90 = (void *)puVar5[2];
    uStack_98 = puVar5[1];
    local_a0 = (void *)*puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00f1fa8c to 00f1fa9f has its CatchHandler @ 00f1fdf8 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_a0,&DAT_00290f27,1);
    local_70 = (void *)puVar4[2];
    uStack_78 = puVar4[1];
    local_80 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f1fab8 to 00f1fac3 has its CatchHandler @ 00f1fd88 */
    FUN_00f1dab8(param_1,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_180[0] & 1) != 0) {
      operator_delete(local_170);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_e0 & 1) != 0) {
      operator_delete(local_d0);
    }
    if ((local_168[0] & 1) != 0) {
      operator_delete(local_158);
    }
    if ((local_100 & 1) != 0) {
      operator_delete(local_f0);
    }
    if ((local_120 & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_150[0] & 1) != 0) {
      operator_delete(local_140);
    }
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
  }
  FUN_00f20d60(param_1);
  FUN_00f1f34c(param_1,param_2,param_3 & 1);
  if ((*(long *)(param_1 + 0xd0) == 0) || (plVar6 = (long *)FUN_00f24c74(), *plVar6 == plVar6[1])) {
    plVar6 = (long *)0x0;
  }
  else {
    FUN_00f21360(param_1,plVar6);
  }
  if ((param_3 & 1) != 0) {
    pvVar7 = operator_new(0x58);
                    /* try { // try from 00f1fb78 to 00f1fb83 has its CatchHandler @ 00f1fd7c */
    FUN_00f1d130(pvVar7,param_1,param_2);
    puVar5 = *(undefined8 **)(param_1 + 0x60);
    local_a0 = pvVar7;
    if (puVar5 < *(undefined8 **)(param_1 + 0x68)) {
      *puVar5 = pvVar7;
      *(undefined8 **)(param_1 + 0x60) = puVar5 + 1;
    }
    else {
      FUN_00f22730(param_1 + 0x58,&local_a0);
    }
    (**(code **)(**(long **)(param_1 + 200) + 0x28))(*(long **)(param_1 + 200),param_1 + 0x58);
    FUN_00f1ff14(param_1);
  }
  puVar5 = (undefined8 *)(param_1 + 0x78);
  pbVar12 = (byte *)*puVar5;
  uVar9 = (*(long *)(param_1 + 0x80) - (long)pbVar12 >> 3) * -0x5555555555555555;
  if (0 < (int)uVar9) {
    lVar13 = 0;
    uVar9 = uVar9 & 0xffffffff;
    do {
      FUN_00f21648(param_1,pbVar12 + lVar13);
      pbVar12 = *(byte **)(param_1 + 0x78);
      uVar9 = uVar9 - 1;
      lVar13 = lVar13 + 0x18;
    } while (uVar9 != 0);
    pbVar10 = *(byte **)(param_1 + 0x80);
    if (pbVar10 != pbVar12) {
      bVar1 = pbVar10[-0x18];
      pbVar2 = pbVar10 + -0x18;
      while( true ) {
        if ((bVar1 & 1) != 0) {
          operator_delete(*(void **)(pbVar10 + -8));
        }
        if (pbVar12 == pbVar2) break;
        bVar1 = pbVar2[-0x18];
        pbVar10 = pbVar2;
        pbVar2 = pbVar2 + -0x18;
      }
    }
    *(byte **)(param_1 + 0x80) = pbVar12;
  }
  if (((param_3 & 1) == 0) && (iVar3 = FUN_00f4e830(param_2), 0 < iVar3)) {
    iVar11 = 0;
    do {
      lVar13 = FUN_00f4e324(param_2,iVar11);
      if (*(long *)(lVar13 + 0x28) == *(long *)(param_1 + 0xc0)) {
        puVar8 = (undefined8 *)FUN_00f4b834();
        FUN_00f1d338(puVar5,*(undefined8 *)(param_1 + 0x80),*puVar8,puVar8[1]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar3 != iVar11);
  }
  if (plVar6 != (long *)0x0) {
    FUN_00f1d338(puVar5,*(undefined8 *)(param_1 + 0x80),*plVar6,plVar6[1]);
  }
  return;
}

