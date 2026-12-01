// rea decompile_all
// name: FUN_00f21360
// address: 0xf21360
// body: available
// range: 0xf21360-0xf21583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f21360(long param_1,long *param_2)

{
  void *pvVar1;
  int *piVar2;
  ulong *puVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  byte local_f0 [8];
  ulong local_e8;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  pbVar8 = (byte *)*param_2;
  uVar5 = (param_2[1] - (long)pbVar8 >> 3) * -0x5555555555555555;
  if ((int)uVar5 < 1) {
    return;
  }
  lVar6 = 0;
  lVar7 = (uVar5 & 0xffffffff) - 1;
  if ((*pbVar8 & 1) != 0) goto LAB_00f213e4;
  do {
    pbVar4 = pbVar8 + lVar6 + 1;
    while( true ) {
      piVar2 = (int *)FUN_00f1f0d8(param_1,pbVar4);
      if ((*(long *)(param_1 + 0xb8) != 0) && (DAT_0146af4c != '\0')) {
        FUN_00f1c8c0(local_d8,"  IncRef \"");
        pbVar8 = pbVar8 + lVar6;
        uVar5 = *(ulong *)(pbVar8 + 8);
        pbVar4 = *(byte **)(pbVar8 + 0x10);
        if ((*pbVar8 & 1) == 0) {
          pbVar4 = pbVar8 + 1;
          uVar5 = (ulong)(*pbVar8 >> 1);
        }
                    /* try { // try from 00f21430 to 00f21437 has its CatchHandler @ 00f215b4 */
        puVar3 = (ulong *)FUN_00f1cf34(local_d8,pbVar4,uVar5);
        local_b0 = (void *)puVar3[2];
        uStack_b8 = puVar3[1];
        local_c0 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 00f21450 to 00f2145f has its CatchHandler @ 00f215a4 */
        puVar3 = (ulong *)FUN_00f1cf34(&local_c0,"\": pre-incr count is ",0x15);
        local_90 = (void *)puVar3[2];
        uStack_98 = puVar3[1];
        local_a0 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 00f2147c to 00f21483 has its CatchHandler @ 00f21594 */
        FUN_00f7d464(local_f0,*piVar2);
        uVar5 = (ulong)(local_f0[0] >> 1);
        pvVar1 = (void *)((ulong)local_f0 | 1);
        if ((local_f0[0] & 1) != 0) {
          uVar5 = local_e8;
          pvVar1 = local_e0;
        }
                    /* try { // try from 00f2149c to 00f214a3 has its CatchHandler @ 00f21584 */
        puVar3 = (ulong *)FUN_00f1cf34(&local_a0,pvVar1,uVar5);
        local_70 = (void *)puVar3[2];
        uStack_78 = puVar3[1];
        local_80 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 00f214bc to 00f214c7 has its CatchHandler @ 00f215c4 */
        FUN_00f1dab8(param_1,&local_80);
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_f0[0] & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
        if ((local_d8[0] & 1) != 0) {
          operator_delete(local_c8);
        }
      }
      *piVar2 = *piVar2 + 1;
      if (lVar7 == 0) {
        return;
      }
      pbVar8 = (byte *)*param_2;
      lVar6 = lVar6 + 0x18;
      lVar7 = lVar7 + -1;
      if ((pbVar8[lVar6] & 1) == 0) break;
LAB_00f213e4:
      pbVar4 = *(byte **)(pbVar8 + lVar6 + 0x10);
    }
  } while( true );
}

