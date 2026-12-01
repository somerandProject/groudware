// rea decompile_all
// name: FUN_00f3e7bc
// address: 0xf3e7bc
// body: available
// range: 0xf3e7bc-0xf3eb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00f3e7bc(long param_1,long param_2)

{
  void *pvVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  byte bVar14;
  int iVar15;
  long lVar16;
  byte local_118 [8];
  ulong local_110;
  void *local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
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
  undefined1 auStack_58 [8];
  
  FUN_00f7c49c(auStack_58,param_1 + 0xe8);
  if (*(char *)(param_2 + 0x29) == '\0') {
                    /* try { // try from 00f3e800 to 00f3e803 has its CatchHandler @ 00f3ec98 */
    iVar4 = FUN_00f4e830(*(undefined8 *)(param_2 + 0x40));
    if (iVar4 < 1) {
      bVar14 = 0;
    }
    else {
      iVar15 = 0;
      bVar2 = 0;
      do {
        bVar14 = bVar2;
                    /* try { // try from 00f3e81c to 00f3e86f has its CatchHandler @ 00f3ec9c */
        uVar6 = FUN_00f4e324(*(undefined8 *)(param_2 + 0x40),iVar15);
        plVar9 = (long *)(*(long *)(param_1 + 0x28) + 0x10);
        plVar11 = (long *)*plVar9;
        if (plVar11 != (long *)0x0) {
          plVar12 = plVar9;
          do {
            if ((ulong)plVar11[4] <= uVar6) {
              plVar12 = plVar11;
            }
            plVar11 = (long *)plVar11[uVar6 < (ulong)plVar11[4]];
          } while (plVar11 != (long *)0x0);
          if ((plVar12 == plVar9) || ((ulong)plVar12[4] < uVar6)) goto LAB_00f3e864;
LAB_00f3eaf4:
          uVar13 = 0;
          goto LAB_00f3eaf8;
        }
LAB_00f3e864:
        iVar5 = FUN_00f4ebf8(*(undefined8 *)(param_1 + 0xf8),uVar6);
        if (iVar5 == -1) goto LAB_00f3eaf4;
        iVar15 = iVar15 + 1;
        bVar3 = *(long *)(uVar6 + 0x28) != *(long *)(param_1 + 0xb0);
        bVar2 = bVar14 | bVar3;
      } while (iVar15 != iVar4);
      bVar14 = bVar14 | bVar3;
    }
    lVar16 = *(long *)(param_1 + 0x40);
                    /* try { // try from 00f3e8a8 to 00f3e8af has its CatchHandler @ 00f3ec94 */
    plVar9 = operator_new(0x18);
    plVar9[1] = lVar16 + 8;
    plVar9[2] = param_2;
    lVar10 = *(long *)(lVar16 + 8);
    *plVar9 = lVar10;
    *(long **)(lVar10 + 8) = plVar9;
    *(long **)(lVar16 + 8) = plVar9;
    *(long *)(lVar16 + 0x18) = *(long *)(lVar16 + 0x18) + 1;
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3e8dc to 00f3e8eb has its CatchHandler @ 00f3ec90 */
      FUN_00f1c8c0(local_e8,"add merge to pendingMerges: ");
                    /* try { // try from 00f3e8f0 to 00f3e8ff has its CatchHandler @ 00f3ec78 */
      FUN_00f44e24(local_100,param_2,*(undefined8 *)(param_1 + 0xb0));
      uVar6 = (ulong)(local_100[0] >> 1);
      pvVar1 = (void *)((ulong)local_100 | 1);
      if ((local_100[0] & 1) != 0) {
        uVar6 = local_f8;
        pvVar1 = local_f0;
      }
                    /* try { // try from 00f3e91c to 00f3e923 has its CatchHandler @ 00f3ec68 */
      puVar7 = (ulong *)FUN_00f1cf34(local_e8,pvVar1,uVar6);
      local_c0 = (void *)puVar7[2];
      uStack_c8 = puVar7[1];
      local_d0 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
                    /* try { // try from 00f3e93c to 00f3e94f has its CatchHandler @ 00f3ec58 */
      puVar7 = (ulong *)FUN_00f1cf34(&local_d0," [total ",8);
      local_a0 = (void *)puVar7[2];
      uStack_a8 = puVar7[1];
      local_b0 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
                    /* try { // try from 00f3e970 to 00f3e97b has its CatchHandler @ 00f3ec48 */
      FUN_00f7d464(local_118,*(undefined4 *)(*(long *)(param_1 + 0x40) + 0x18));
      uVar6 = (ulong)(local_118[0] >> 1);
      pvVar1 = (void *)((ulong)local_118 | 1);
      if ((local_118[0] & 1) != 0) {
        uVar6 = local_110;
        pvVar1 = local_108;
      }
                    /* try { // try from 00f3e998 to 00f3e99f has its CatchHandler @ 00f3ebf8 */
      puVar7 = (ulong *)FUN_00f1cf34(&local_b0,pvVar1,uVar6);
      local_80 = (void *)puVar7[2];
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
                    /* try { // try from 00f3e9bc to 00f3e9cf has its CatchHandler @ 00f3ebd8 */
      puVar7 = (ulong *)FUN_00f1cf34(&local_90," pending]",9);
      local_60 = (void *)puVar7[2];
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
                    /* try { // try from 00f3e9e8 to 00f3e9f3 has its CatchHandler @ 00f3eb84 */
      FUN_00f3ae8c(param_1,&local_70);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_118[0] & 1) != 0) {
        operator_delete(local_108);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      if ((local_100[0] & 1) != 0) {
        operator_delete(local_f0);
      }
      if ((local_e8[0] & 1) != 0) {
        operator_delete(local_d8);
      }
    }
    uVar13 = *(undefined8 *)(param_1 + 0x58);
    *(byte *)(param_2 + 0x38) = bVar14;
    *(undefined8 *)(param_2 + 0x30) = uVar13;
    if (0 < iVar4) {
      iVar15 = 0;
      do {
        lVar10 = *(long *)(param_1 + 0x28);
                    /* try { // try from 00f3ea78 to 00f3eab7 has its CatchHandler @ 00f3eca0 */
        local_d0 = FUN_00f4e324(*(undefined8 *)(param_2 + 0x40),iVar15);
        plVar9 = (long *)(lVar10 + 8);
        plVar11 = (long *)FUN_00f44694(plVar9,lVar10 + 0x10,&local_90,&local_b0,&local_d0);
        if (*plVar11 == 0) {
          puVar8 = operator_new(0x28);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[4] = local_d0;
          puVar8[2] = local_90;
          *plVar11 = (long)puVar8;
          if (*(long *)*plVar9 != 0) {
            *plVar9 = *(long *)*plVar9;
            puVar8 = (undefined8 *)*plVar11;
          }
          FUN_00f1800c(*(undefined8 *)(lVar10 + 0x10),puVar8);
          *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
        }
        iVar15 = iVar15 + 1;
      } while (iVar4 != iVar15);
    }
    uVar13 = 1;
    *(undefined1 *)(param_2 + 0x29) = 1;
  }
  else {
    uVar13 = 1;
  }
LAB_00f3eaf8:
  FUN_00f7c4a8(auStack_58);
  return uVar13;
}

