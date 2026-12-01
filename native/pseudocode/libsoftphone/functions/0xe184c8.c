// rea decompile_all
// name: FUN_00e184c8
// address: 0xe184c8
// body: available
// range: 0xe184c8-0xe18687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e184c8(long *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined4 uVar13;
  uint5 uVar14;
  undefined8 in_d3;
  ulong uVar15;
  undefined4 uVar16;
  uint5 uVar17;
  undefined8 in_d4;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar3 = *(int *)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 0x20);
  iVar5 = *(int *)(param_2 + 0x30);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (long)param_1 + 0xc;
                    /* try { // try from 00e18508 to 00e18583 has its CatchHandler @ 00e18688 */
  FUN_0121cf3c(param_1,iVar4 + iVar3 + iVar5);
  local_38 = *(undefined4 *)(param_2 + 0x10);
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 8) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(param_2 + 8);
  }
  FUN_0121d03c(param_1,&local_40);
  local_38 = *(undefined4 *)(param_2 + 0x20);
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(param_2 + 0x18);
  }
  FUN_0121d03c(param_1,&local_40);
  local_38 = *(undefined4 *)(param_2 + 0x30);
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x28) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(param_2 + 0x28);
  }
  FUN_0121d03c(param_1,&local_40);
  iVar3 = (int)param_1[1];
  lVar10 = (long)iVar3;
  if (iVar3 != 0) {
    lVar8 = *param_1;
    lVar7 = lVar10;
    if (2 < iVar3 - 1U) {
      uVar1 = (ulong)(iVar3 - 1U) + 1;
      uVar9 = uVar1 & 0x1fffffffc;
      lVar7 = lVar10 - uVar9;
      puVar11 = (undefined1 *)(lVar10 + lVar8 + -2);
      uVar12 = uVar9;
      do {
        uVar12 = uVar12 - 4;
        uVar13 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar11[1]);
        uVar14 = CONCAT14(*puVar11,uVar13);
        uVar15 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar14);
        uVar16 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar11[-1]);
        uVar17 = CONCAT14(puVar11[-2],uVar16);
        uVar18 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar17);
        uVar19 = (ulong)uVar14 & 0xff000000ff;
        uVar20 = (ulong)uVar17 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar15 ^ (uVar15 ^ (CONCAT44((int)(uVar15 >> 0x20),uVar13) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar19 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar18 ^ (uVar18 ^ (CONCAT44((int)(uVar18 >> 0x20),uVar16) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar20 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar20 - 0x41U < 0x1a)),4);
        *puVar11 = (char)in_d3;
        puVar11[-2] = (char)in_d4;
        puVar11[1] = (char)((ulong)in_d3 >> 0x20);
        puVar11[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar11 = puVar11 + -4;
      } while (uVar12 != 0);
      if (uVar1 == uVar9) {
        return;
      }
    }
    lVar8 = lVar8 + -1;
    do {
      bVar6 = *(byte *)(lVar8 + lVar7);
      lVar10 = lVar7 + -1;
      bVar2 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        bVar2 = bVar6;
      }
      *(byte *)(lVar8 + lVar7) = bVar2;
      lVar7 = lVar10;
    } while ((int)lVar10 != 0);
  }
  return;
}

