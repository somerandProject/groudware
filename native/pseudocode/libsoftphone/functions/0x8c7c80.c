// rea decompile_all
// name: FUN_008c7c80
// address: 0x8c7c80
// body: available
// range: 0x8c7c80-0x8c7deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c7c80(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined4 uVar9;
  uint5 uVar10;
  undefined8 in_d3;
  ulong uVar11;
  undefined4 uVar12;
  uint5 uVar13;
  undefined8 in_d4;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 *local_50;
  undefined4 local_48;
  long local_40;
  int local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  (**(code **)(*param_2 + 0x10))(&local_50);
  local_28 = local_48;
  local_30 = local_50;
  local_48 = 0;
  local_50 = &DAT_002bc31a;
  FUN_0121c414(&local_40,&local_30);
  lVar6 = (long)local_38;
  if (local_38 != 0) {
    lVar4 = lVar6;
    if (2 < local_38 - 1U) {
      uVar1 = (ulong)(local_38 - 1U) + 1;
      uVar5 = uVar1 & 0x1fffffffc;
      lVar4 = lVar6 - uVar5;
      puVar7 = (undefined1 *)(lVar6 + local_40 + -2);
      uVar8 = uVar5;
      do {
        uVar8 = uVar8 - 4;
        uVar9 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar7[1]);
        uVar10 = CONCAT14(*puVar7,uVar9);
        uVar11 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar10);
        uVar12 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar7[-1]);
        uVar13 = CONCAT14(puVar7[-2],uVar12);
        uVar14 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar13);
        uVar15 = (ulong)uVar10 & 0xff000000ff;
        uVar16 = (ulong)uVar13 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar11 ^ (uVar11 ^ (CONCAT44((int)(uVar11 >> 0x20),uVar9) | 0x2000000020)
                                    ) & CONCAT44(-(uint)((int)(uVar15 >> 0x20) - 0x41U < 0x1a),
                                                 -(uint)((int)uVar15 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar14 ^ (uVar14 ^ (CONCAT44((int)(uVar14 >> 0x20),uVar12) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar16 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar16 - 0x41U < 0x1a)),4);
        *puVar7 = (char)in_d3;
        puVar7[-2] = (char)in_d4;
        puVar7[1] = (char)((ulong)in_d3 >> 0x20);
        puVar7[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar7 = puVar7 + -4;
      } while (uVar8 != 0);
      if (uVar1 == uVar5) goto LAB_008c7dc0;
    }
    do {
      bVar3 = *(byte *)(local_40 + -1 + lVar4);
      lVar6 = lVar4 + -1;
      bVar2 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar2 = bVar3;
      }
      *(byte *)(local_40 + -1 + lVar4) = bVar2;
      lVar4 = lVar6;
    } while ((int)lVar6 != 0);
  }
LAB_008c7dc0:
                    /* try { // try from 008c7dc0 to 008c7dd3 has its CatchHandler @ 008c7dec */
  FUN_0121c350(param_1,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  return;
}

