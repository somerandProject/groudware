// rea decompile_all
// name: FUN_00b68858
// address: 0xb68858
// body: available
// range: 0xb68858-0xb689ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b68858(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  char *__s2;
  long *plVar14;
  undefined4 uVar15;
  uint5 uVar16;
  undefined8 in_d3;
  ulong uVar17;
  undefined4 uVar18;
  uint5 uVar19;
  undefined8 in_d4;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auStack_2c8 [8];
  long alStack_2c0 [80];
  
  memcpy(auStack_2c8,&PTR_s_12voip_com_013dad28,0x288);
  iVar7 = (int)param_1[1];
  lVar11 = (long)iVar7;
  if (iVar7 != 0) {
    lVar9 = *param_1;
    lVar8 = lVar11;
    if (2 < iVar7 - 1U) {
      uVar1 = (ulong)(iVar7 - 1U) + 1;
      uVar10 = uVar1 & 0x1fffffffc;
      lVar8 = lVar11 - uVar10;
      puVar12 = (undefined1 *)(lVar11 + lVar9 + -2);
      uVar13 = uVar10;
      do {
        uVar13 = uVar13 - 4;
        uVar15 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar12[1]);
        uVar16 = CONCAT14(*puVar12,uVar15);
        uVar17 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar16);
        uVar18 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar12[-1]);
        uVar19 = CONCAT14(puVar12[-2],uVar18);
        uVar20 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar19);
        uVar21 = (ulong)uVar16 & 0xff000000ff;
        uVar22 = (ulong)uVar19 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar21 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar21 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar20 ^ (uVar20 ^ (CONCAT44((int)(uVar20 >> 0x20),uVar18) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar22 - 0x41U < 0x1a)),4);
        *puVar12 = (char)in_d3;
        puVar12[-2] = (char)in_d4;
        puVar12[1] = (char)((ulong)in_d3 >> 0x20);
        puVar12[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar12 = puVar12 + -4;
      } while (uVar13 != 0);
      if (uVar1 == uVar10) goto LAB_00b6897c;
    }
    lVar9 = lVar9 + -1;
    do {
      bVar5 = *(byte *)(lVar9 + lVar8);
      lVar11 = lVar8 + -1;
      bVar3 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        bVar3 = bVar5;
      }
      *(byte *)(lVar9 + lVar8) = bVar3;
      lVar8 = lVar11;
    } while ((int)lVar11 != 0);
  }
LAB_00b6897c:
  __s2 = "12voip.com";
  plVar14 = alStack_2c0;
  while( true ) {
                    /* try { // try from 00b6899c to 00b689a7 has its CatchHandler @ 00b68a00 */
    uVar6 = __strlen_chk(__s2,0xffffffffffffffff);
    uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    puVar4 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*param_1;
    }
    if (((int)uVar2 <= (int)param_1[1]) &&
       (((int)uVar6 < 1 ||
        (iVar7 = memcmp((void *)((long)puVar4 + (long)(int)((int)param_1[1] - uVar2)),__s2,
                        (ulong)uVar2), iVar7 == 0)))) break;
    __s2 = (char *)*plVar14;
    plVar14 = plVar14 + 1;
    if (__s2 == (char *)0x0) {
      return 0;
    }
  }
  return 1;
}

