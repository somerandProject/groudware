// rea decompile_all
// name: FUN_01144a28
// address: 0x1144a28
// body: available
// range: 0x1144a28-0x1144bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01144a28(long *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined4 uVar11;
  uint5 uVar12;
  undefined8 in_d3;
  ulong uVar13;
  undefined4 uVar14;
  uint5 uVar15;
  undefined8 in_d4;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
    local_40 = (undefined4 *)param_2[4];
  }
  local_38 = (undefined4)param_2[5];
  FUN_010a4c58(param_1,&local_40,(short)param_2[6]);
  iVar3 = (int)param_1[1];
  lVar8 = (long)iVar3;
  *(int *)(param_1 + 7) = (int)param_2[3];
  *(undefined4 *)((long)param_1 + 0x3c) = 0x15180;
  if (iVar3 != 0) {
    lVar6 = *param_1;
    lVar4 = lVar8;
    if (2 < iVar3 - 1U) {
      uVar5 = (ulong)(iVar3 - 1U) + 1;
      uVar7 = uVar5 & 0x1fffffffc;
      lVar4 = lVar8 - uVar7;
      puVar9 = (undefined1 *)(lVar8 + lVar6 + -2);
      uVar10 = uVar7;
      do {
        uVar10 = uVar10 - 4;
        uVar11 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar9[1]);
        uVar12 = CONCAT14(*puVar9,uVar11);
        uVar13 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar12);
        uVar14 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar9[-1]);
        uVar15 = CONCAT14(puVar9[-2],uVar14);
        uVar16 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar15);
        uVar17 = (ulong)uVar12 & 0xff000000ff;
        uVar18 = (ulong)uVar15 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar13 ^ (uVar13 ^ (CONCAT44((int)(uVar13 >> 0x20),uVar11) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar17 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar17 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar16 ^ (uVar16 ^ (CONCAT44((int)(uVar16 >> 0x20),uVar14) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
        *puVar9 = (char)in_d3;
        puVar9[-2] = (char)in_d4;
        puVar9[1] = (char)((ulong)in_d3 >> 0x20);
        puVar9[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar9 = puVar9 + -4;
      } while (uVar10 != 0);
      if (uVar5 == uVar7) goto LAB_01144b78;
    }
    lVar6 = lVar6 + -1;
    do {
      bVar2 = *(byte *)(lVar6 + lVar4);
      lVar8 = lVar4 + -1;
      bVar1 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        bVar1 = bVar2;
      }
      *(byte *)(lVar6 + lVar4) = bVar1;
      lVar4 = lVar8;
    } while ((int)lVar8 != 0);
  }
LAB_01144b78:
                    /* try { // try from 01144b7c to 01144b8b has its CatchHandler @ 01144bdc */
  FUN_0121cbc8(param_1 + 5,param_3,0,0x7fffffff);
  lVar8 = *param_2;
  if (-1 < lVar8) {
                    /* try { // try from 01144b98 to 01144b9b has its CatchHandler @ 01144bd8 */
    lVar4 = FUN_01236cbc(param_2 + 1);
    uVar5 = lVar8 - lVar4;
    *(int *)((long)param_1 + 0x3c) =
         (int)((uVar5 & ((long)uVar5 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
  }
  return;
}

