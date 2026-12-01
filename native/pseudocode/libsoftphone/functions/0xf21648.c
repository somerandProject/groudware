// rea decompile_all
// name: FUN_00f21648
// address: 0xf21648
// body: available
// range: 0xf21648-0xf218a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f21648(long param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  ulong *puVar6;
  ulong uVar7;
  byte *pbVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  byte local_e0 [8];
  ulong local_d8;
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  
  pbVar8 = *(byte **)(param_2 + 0x10);
  pbVar1 = param_2 + 1;
  if ((*param_2 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  piVar5 = (int *)FUN_00f1f0d8(param_1,pbVar8);
  if ((*(long *)(param_1 + 0xb8) != 0) && (DAT_0146af4c != '\0')) {
    FUN_00f1c8c0(local_c8,"  DecRef \"");
    uVar7 = (ulong)(*param_2 >> 1);
    pbVar8 = pbVar1;
    if ((*param_2 & 1) != 0) {
      uVar7 = *(ulong *)(param_2 + 8);
      pbVar8 = *(byte **)(param_2 + 0x10);
    }
                    /* try { // try from 00f216c4 to 00f216cb has its CatchHandler @ 00f2194c */
    puVar6 = (ulong *)FUN_00f1cf34(local_c8,pbVar8,uVar7);
    local_a0 = (void *)puVar6[2];
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f216e4 to 00f216f7 has its CatchHandler @ 00f2192c */
    puVar6 = (ulong *)FUN_00f1cf34(&local_b0,"\": pre-decr count is ",0x15);
    local_80 = (void *)puVar6[2];
    uStack_88 = puVar6[1];
    local_90 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f21714 to 00f2171f has its CatchHandler @ 00f2190c */
    FUN_00f7d464(local_e0,*piVar5);
    uVar7 = (ulong)(local_e0[0] >> 1);
    pvVar4 = (void *)((ulong)local_e0 | 1);
    if ((local_e0[0] & 1) != 0) {
      uVar7 = local_d8;
      pvVar4 = local_d0;
    }
                    /* try { // try from 00f2173c to 00f21743 has its CatchHandler @ 00f218ec */
    puVar6 = (ulong *)FUN_00f1cf34(&local_90,pvVar4,uVar7);
    local_60 = (void *)puVar6[2];
    uStack_68 = puVar6[1];
    local_70 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f2175c to 00f21767 has its CatchHandler @ 00f218a4 */
    FUN_00f1dab8(param_1,&local_70);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if ((local_e0[0] & 1) != 0) {
      operator_delete(local_d0);
    }
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
  }
  iVar3 = *piVar5;
  *piVar5 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    pbVar8 = pbVar1;
    if ((*param_2 & 1) != 0) {
      pbVar8 = *(byte **)(param_2 + 0x10);
    }
    FUN_00f1f448(param_1,pbVar8);
    plVar10 = (long *)(param_1 + 0x28);
    plVar11 = (long *)*plVar10;
    if ((*param_2 & 1) != 0) {
      pbVar1 = *(byte **)(param_2 + 0x10);
    }
    if (plVar11 != (long *)0x0) {
      plVar9 = plVar10;
      do {
        uVar7 = FUN_00f78698(param_1 + 0x38,plVar11[4],pbVar1);
        lVar2 = 8;
        if ((uVar7 & 1) == 0) {
          lVar2 = 0;
          plVar9 = plVar11;
        }
        plVar11 = *(long **)((long)plVar11 + lVar2);
      } while (plVar11 != (long *)0x0);
      if ((plVar9 != plVar10) &&
         (uVar7 = FUN_00f78698(param_1 + 0x38,pbVar1,plVar9[4]), (uVar7 & 1) == 0)) {
        FUN_00f234fc(param_1 + 0x18,plVar9,0,0);
      }
    }
  }
  return;
}

