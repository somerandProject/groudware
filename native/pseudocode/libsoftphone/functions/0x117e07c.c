// rea decompile_all
// name: FUN_0117e07c
// address: 0x117e07c
// body: available
// range: 0x117e07c-0x117e327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0117e07c(undefined8 param_1,long param_2,uint param_3,undefined8 param_4,undefined8 *param_5)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 **ppuVar4;
  undefined4 **ppuVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint5 uVar13;
  undefined8 in_d3;
  ulong uVar14;
  undefined4 uVar15;
  uint5 uVar16;
  undefined8 in_d4;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 local_100;
  undefined8 local_fc;
  undefined6 local_f4;
  undefined2 uStack_ee;
  undefined1 local_ec;
  undefined5 uStack_eb;
  undefined4 *local_e0;
  int local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  ulong local_a8;
  int local_a0;
  ulong local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined2 local_84;
  undefined1 local_82;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  if ((param_2 == 0) && (*(int *)((long)param_5 + 0xc) == 0)) {
    uStack_78 = param_5[1];
    local_80 = *param_5;
    local_48 = 0;
    local_58 = 0;
    ppuVar4 = &local_50;
    local_50 = &DAT_002bc31a;
    ppuVar5 = &local_60;
    local_60 = &DAT_002bc31a;
    local_70 = *(undefined4 *)(param_5 + 2);
  }
  else {
    if ((*(byte *)(param_5 + 2) | 0x20) == 0x78) {
      local_82 = 0;
      local_84 = 0;
      local_88 = 1;
      if (*(char *)((long)param_5 + 3) == '\0') {
        uVar11 = 0;
      }
      else {
        uVar11 = 2;
        local_84 = CONCAT11(*(byte *)(param_5 + 2),0x30);
        local_88 = 3;
      }
      local_f4 = 0;
      uStack_ee = 0;
      local_fc = 0;
      local_ec = 0;
      local_100 = 1;
                    /* try { // try from 0117e1b4 to 0117e1bb has its CatchHandler @ 0117e340 */
      FUN_0104fd4c(&local_100);
      local_98 = (ulong)&local_88 | 4;
      local_a8 = (ulong)&local_100 | 4;
      if ((*(char *)(param_5 + 2) == 'x') && (lVar7 = (long)local_100 + -1, (int)lVar7 != 0)) {
        if (2 < local_100 - 2U) {
          uVar1 = (ulong)(local_100 - 2U) + 1;
          uVar6 = uVar1 & 0x1fffffffc;
          lVar7 = lVar7 - uVar6;
          puVar8 = (undefined1 *)((long)&local_100 + (long)local_100 + 1);
          uVar10 = uVar6;
          do {
            uVar10 = uVar10 - 4;
            uVar12 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar8[1]);
            uVar13 = CONCAT14(*puVar8,uVar12);
            uVar14 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar13);
            uVar15 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar8[-1]);
            uVar16 = CONCAT14(puVar8[-2],uVar15);
            uVar17 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar16);
            uVar18 = (ulong)uVar13 & 0xff000000ff;
            uVar19 = (ulong)uVar16 & 0xff000000ff;
            in_d3 = NEON_rev64(uVar14 ^ (uVar14 ^ (CONCAT44((int)(uVar14 >> 0x20),uVar12) |
                                                  0x2000000020)) &
                                        CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                                 -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
            in_d4 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) |
                                                  0x2000000020)) &
                                        CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x41U < 0x1a),
                                                 -(uint)((int)uVar19 - 0x41U < 0x1a)),4);
            *puVar8 = (char)in_d3;
            puVar8[-2] = (char)in_d4;
            puVar8[1] = (char)((ulong)in_d3 >> 0x20);
            puVar8[-1] = (char)((ulong)in_d4 >> 0x20);
            puVar8 = puVar8 + -4;
          } while (uVar10 != 0);
          if (uVar1 == uVar6) goto LAB_0117e2cc;
        }
        do {
          bVar3 = *(byte *)(((ulong)&local_100 | 3) + lVar7);
          lVar9 = lVar7 + -1;
          bVar2 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            bVar2 = bVar3;
          }
          *(byte *)(((ulong)&local_100 | 3) + lVar7) = bVar2;
          lVar7 = lVar9;
        } while ((int)lVar9 != 0);
      }
LAB_0117e2cc:
      uStack_b8 = param_5[1];
      local_c0 = *param_5;
      local_b0 = *(undefined4 *)(param_5 + 2);
      local_a0 = local_100 + -1;
                    /* try { // try from 0117e2f4 to 0117e30b has its CatchHandler @ 0117e33c */
      local_90 = uVar11;
      FUN_0117df1c(param_1,&local_98,&local_a8,param_3 & 1);
      return param_1;
    }
    local_c8 = 0;
    local_f4 = 0;
    local_fc = 0;
    local_d0 = &DAT_002bc31a;
    uStack_ee = 0;
    local_ec = 0;
    uStack_eb = 0;
    local_100 = 1;
                    /* try { // try from 0117e158 to 0117e15f has its CatchHandler @ 0117e328 */
    FUN_0104fb8c(&local_100);
    ppuVar4 = &local_d0;
    ppuVar5 = &local_e0;
    local_d8 = local_100 + -1;
    local_e0 = (undefined4 *)((ulong)&local_100 | 4);
  }
  FUN_0117df1c(param_1,ppuVar4,ppuVar5,param_3 & 1);
  return param_1;
}

