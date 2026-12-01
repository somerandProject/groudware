// rea decompile_all
// name: FUN_00f40d24
// address: 0xf40d24
// body: available
// range: 0xf40d24-0xf41177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f40d24(long param_1,uint param_2)

{
  ulong uVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong *puVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  byte local_170 [8];
  ulong local_168;
  void *local_160;
  byte local_158 [8];
  ulong local_150;
  void *local_148;
  byte local_140 [8];
  ulong local_138;
  void *local_130;
  byte local_128 [16];
  void *local_118;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  
  lVar5 = FUN_00f2a938(*(undefined8 *)(param_1 + 0x90));
  plVar6 = (long *)FUN_00f2a970(*(undefined8 *)(param_1 + 0x90));
  if (*(long *)(param_1 + 0x68) != 0) {
    FUN_00f1c8c0(local_128,"flush ");
                    /* try { // try from 00f40d80 to 00f40d8f has its CatchHandler @ 00f4131c */
    FUN_00f2a900(*(undefined8 *)(param_1 + 0x90));
    FUN_00f7d464(local_140);
    uVar1 = (ulong)(local_140[0] >> 1);
    pvVar2 = (void *)((ulong)local_140 | 1);
    if ((local_140[0] & 1) != 0) {
      uVar1 = local_138;
      pvVar2 = local_130;
    }
                    /* try { // try from 00f40dac to 00f40db3 has its CatchHandler @ 00f4129c */
    puVar7 = (ulong *)FUN_00f1cf34(local_128,pvVar2,uVar1);
    local_100 = (void *)puVar7[2];
    uStack_108 = puVar7[1];
    local_110 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40dcc to 00f40ddf has its CatchHandler @ 00f4128c */
    puVar7 = (ulong *)FUN_00f1cf34(&local_110," buffered deleted terms and ",0x1c);
    local_e0 = (void *)puVar7[2];
    uStack_e8 = puVar7[1];
    local_f0 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40e04 to 00f40e0f has its CatchHandler @ 00f4127c */
    FUN_00f7d464(local_158,(ulong)(plVar6[1] - *plVar6) >> 2);
    uVar1 = (ulong)(local_158[0] >> 1);
    pvVar2 = (void *)((ulong)local_158 | 1);
    if ((local_158[0] & 1) != 0) {
      uVar1 = local_150;
      pvVar2 = local_148;
    }
                    /* try { // try from 00f40e2c to 00f40e33 has its CatchHandler @ 00f4126c */
    puVar7 = (ulong *)FUN_00f1cf34(&local_f0,pvVar2,uVar1);
    local_c0 = (void *)puVar7[2];
    uStack_c8 = puVar7[1];
    local_d0 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40e4c to 00f40e5f has its CatchHandler @ 00f4125c */
    puVar7 = (ulong *)FUN_00f1cf34(&local_d0," deleted docIDs on ",0x13);
    local_a0 = (void *)puVar7[2];
    uStack_a8 = puVar7[1];
    local_b0 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40e7c to 00f40e8b has its CatchHandler @ 00f412ac */
    FUN_00f4e830(*(undefined8 *)(param_1 + 0xf8));
    FUN_00f7d464(local_170);
    uVar1 = (ulong)(local_170[0] >> 1);
    pvVar2 = (void *)((ulong)local_170 | 1);
    if ((local_170[0] & 1) != 0) {
      uVar1 = local_168;
      pvVar2 = local_160;
    }
                    /* try { // try from 00f40ea8 to 00f40eaf has its CatchHandler @ 00f4123c */
    puVar7 = (ulong *)FUN_00f1cf34(&local_b0,pvVar2,uVar1);
    local_80 = (void *)puVar7[2];
    uStack_88 = puVar7[1];
    local_90 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40ec8 to 00f40edb has its CatchHandler @ 00f4121c */
    puVar7 = (ulong *)FUN_00f1cf34(&local_90," segments.",10);
    local_60 = (void *)puVar7[2];
    uStack_68 = puVar7[1];
    local_70 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00f40ef4 to 00f40eff has its CatchHandler @ 00f411b0 */
    FUN_00f3ae8c(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_170[0] & 1) != 0) {
      operator_delete(local_160);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_158[0] & 1) != 0) {
      operator_delete(local_148);
    }
    if ((local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_110 & 1) != 0) {
      operator_delete(local_100);
    }
    if ((local_140[0] & 1) != 0) {
      operator_delete(local_130);
    }
    if ((local_128[0] & 1) != 0) {
      operator_delete(local_118);
    }
  }
  if ((param_2 & 1) != 0) {
    uVar12 = *(undefined8 *)(param_1 + 0xf8);
                    /* try { // try from 00f40f60 to 00f40f9f has its CatchHandler @ 00f41340 */
    iVar4 = FUN_00f4e830(uVar12);
    uVar12 = FUN_00f4e324(uVar12,iVar4 + -1);
    plVar8 = (long *)FUN_00f54e48(uVar12,0);
    FUN_00f43c2c(plVar8,lVar5,plVar6,plVar8);
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00f40fac to 00f40fb3 has its CatchHandler @ 00f41178 */
      (**(code **)(*plVar8 + 0x50))(plVar8);
      (**(code **)(*plVar8 + 0x20))(plVar8);
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  iVar4 = FUN_00f4e830(*(undefined8 *)(param_1 + 0xf8));
  iVar4 = iVar4 - (param_2 & 1);
  if (0 < iVar4) {
    iVar11 = 0;
    do {
                    /* try { // try from 00f41008 to 00f41017 has its CatchHandler @ 00f413fc */
      uVar12 = FUN_00f4e324(*(undefined8 *)(param_1 + 0xf8),iVar11);
      plVar8 = (long *)FUN_00f54e48(uVar12,0);
      plVar6 = *(long **)(lVar5 + 8);
      while ((long *)(lVar5 + 0x10) != plVar6) {
                    /* try { // try from 00f41070 to 00f41077 has its CatchHandler @ 00f41404 */
        FUN_00f1b6ac(plVar8,plVar6[4]);
        plVar9 = (long *)plVar6[1];
        if ((long *)plVar6[1] == (long *)0x0) {
          plVar9 = plVar6 + 2;
          bVar3 = *(long **)*plVar9 != plVar6;
          plVar6 = (long *)*plVar9;
          if (bVar3) {
            do {
              lVar10 = *plVar9;
              plVar9 = (long *)(lVar10 + 0x10);
              plVar6 = (long *)*plVar9;
            } while (*(long *)*plVar9 != lVar10);
          }
        }
        else {
          do {
            plVar6 = plVar9;
            plVar9 = (long *)*plVar6;
          } while (plVar9 != (long *)0x0);
        }
      }
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 00f41034 to 00f4103b has its CatchHandler @ 00f413c4 */
        (**(code **)(*plVar8 + 0x50))(plVar8);
        (**(code **)(*plVar8 + 0x20))(plVar8);
        (**(code **)(*plVar8 + 8))(plVar8);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar4);
  }
  FUN_00f2a9a8(*(undefined8 *)(param_1 + 0x90));
  return;
}

