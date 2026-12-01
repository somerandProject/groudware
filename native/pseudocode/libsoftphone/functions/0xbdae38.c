// rea decompile_all
// name: FUN_00bdae38
// address: 0xbdae38
// body: available
// range: 0xbdae38-0xbdb08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bdae38(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint5 uVar13;
  ulong uVar14;
  undefined4 uVar15;
  uint5 uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  int local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  int local_78;
  int local_74;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 00bdae70 to 00bdae7b has its CatchHandler @ 00bdb08c */
  FUN_00bb88d4();
  FUN_009ccf80(&local_80);
  if (local_78 != 0) {
    puVar2 = local_80 + local_78;
    puVar11 = local_80;
    do {
      uVar12 = *puVar11;
                    /* try { // try from 00bdaeb0 to 00bdaebf has its CatchHandler @ 00bdb0bc */
      uVar5 = FUN_00bb88d4();
      uVar5 = FUN_009cdb14(uVar5,uVar12);
                    /* try { // try from 00bdaec8 to 00bdaed3 has its CatchHandler @ 00bdb0b8 */
      uVar5 = (**(code **)(*param_4 + 0x58))(&local_90,param_4,uVar5);
      lVar8 = (long)local_88;
      if (local_88 == 0) {
        local_a8 = 0;
      }
      else {
        lVar6 = lVar8;
        if (local_88 - 1U < 3) {
LAB_00bdaf94:
          do {
            bVar4 = *(byte *)((long)local_90 + lVar6 + -1);
            lVar8 = lVar6 + -1;
            bVar3 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              bVar3 = bVar4;
            }
            *(byte *)((long)local_90 + lVar6 + -1) = bVar3;
            lVar6 = lVar8;
          } while ((int)lVar8 != 0);
        }
        else {
          uVar1 = (ulong)(local_88 - 1U) + 1;
          uVar7 = uVar1 & 0x1fffffffc;
          lVar6 = lVar8 - uVar7;
          puVar9 = (undefined1 *)((long)local_90 + lVar8 + -2);
          uVar10 = uVar7;
          do {
            uVar10 = uVar10 - 4;
            uVar12 = (undefined4)CONCAT71((int7)((ulong)uVar5 >> 8),puVar9[1]);
            uVar13 = CONCAT14(*puVar9,uVar12);
            uVar14 = CONCAT35((int3)((ulong)uVar5 >> 0x28),uVar13);
            uVar15 = (undefined4)CONCAT71((int7)((ulong)param_3 >> 8),puVar9[-1]);
            uVar16 = CONCAT14(puVar9[-2],uVar15);
            uVar17 = CONCAT35((int3)((ulong)param_3 >> 0x28),uVar16);
            uVar18 = (ulong)uVar13 & 0xff000000ff;
            uVar19 = (ulong)uVar16 & 0xff000000ff;
            uVar5 = NEON_rev64(uVar14 ^ (uVar14 ^ (CONCAT44((int)(uVar14 >> 0x20),uVar12) |
                                                  0x2000000020)) &
                                        CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                                 -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
            param_3 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) |
                                                    0x2000000020)) &
                                          CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x41U < 0x1a),
                                                   -(uint)((int)uVar19 - 0x41U < 0x1a)),4);
            *puVar9 = (char)uVar5;
            puVar9[-2] = (char)param_3;
            puVar9[1] = (char)((ulong)uVar5 >> 0x20);
            puVar9[-1] = (char)((ulong)param_3 >> 0x20);
            puVar9 = puVar9 + -4;
          } while (uVar10 != 0);
          if (uVar1 != uVar7) goto LAB_00bdaf94;
        }
        local_a8 = local_88;
      }
      local_b0 = &DAT_002bc31a;
      if (local_90 != (undefined4 *)0x0) {
        local_b0 = local_90;
      }
                    /* try { // try from 00bdafd8 to 00bdafe7 has its CatchHandler @ 00bdb0a8 */
      FUN_00bd776c(&local_a0,param_4,&local_b0);
      local_c0 = &DAT_002bc31a;
      if (local_a0 != (undefined4 *)0x0) {
        local_c0 = local_a0;
      }
      local_b8 = local_98;
                    /* try { // try from 00bdb000 to 00bdb00b has its CatchHandler @ 00bdb098 */
      uVar5 = FUN_0121d03c(param_1,&local_c0);
      local_d0 = &DAT_0028a274;
      local_c8 = 1;
                    /* try { // try from 00bdb014 to 00bdb01b has its CatchHandler @ 00bdb094 */
      FUN_0121d03c(uVar5,&local_d0);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_90);
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar2);
  }
  local_78 = 0;
  if (local_74 != 0) {
    memset(local_80,0,(long)local_74 << 2);
  }
  if (local_80 != (undefined4 *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

