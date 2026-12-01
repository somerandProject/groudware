// rea decompile_all
// name: FUN_01226458
// address: 0x1226458
// body: available
// range: 0x1226458-0x1226917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01226458(undefined4 *param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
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
  undefined8 *local_c8;
  int local_c0;
  ulong local_b8;
  int local_b0;
  ulong local_a8;
  int local_a0;
  ulong local_98;
  int local_90;
  int local_88 [5];
  undefined1 local_74;
  int local_70 [5];
  undefined1 local_5c;
  int local_58 [5];
  undefined1 local_44;
  
  uVar5 = *(uint *)(param_2 + 1);
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_44 = 0;
  local_58[0] = 1;
                    /* try { // try from 0122649c to 012264a3 has its CatchHandler @ 01226920 */
  FUN_0104fc7c(local_58,*param_1);
  local_70[3] = 0;
  local_70[4] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_5c = 0;
  local_70[0] = 1;
                    /* try { // try from 012264bc to 012264c3 has its CatchHandler @ 0122691c */
  FUN_0104fc7c(local_70,*(undefined2 *)(param_1 + 1));
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_74 = 0;
  local_88[0] = 1;
                    /* try { // try from 012264e0 to 012264e7 has its CatchHandler @ 01226918 */
  FUN_0104fc7c(local_88,*(undefined2 *)((long)param_1 + 6));
                    /* try { // try from 012264f4 to 012265a7 has its CatchHandler @ 01226948 */
  uVar7 = FUN_0121d138(param_2,0x30,9 - local_58[0]);
  local_90 = local_58[0] + -1;
  local_98 = (ulong)local_58 | 4;
  uVar7 = FUN_0121d03c(uVar7,&local_98);
  FUN_0121d138(uVar7,0x2d,1);
  uVar7 = FUN_0121d138(param_2,0x30,5 - local_70[0]);
  local_a8 = (ulong)local_70 | 4;
  local_a0 = local_70[0] + -1;
  uVar7 = FUN_0121d03c(uVar7,&local_a8);
  FUN_0121d138(uVar7,0x2d,1);
  uVar7 = FUN_0121d138(param_2,0x30,5 - local_88[0]);
  local_b8 = (ulong)local_88 | 4;
  local_b0 = local_88[0] + -1;
  uVar7 = FUN_0121d03c(uVar7,&local_b8);
  FUN_0121d138(uVar7,0x2d,1);
  puVar14 = (undefined8 *)((ulong)local_58 | 4);
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_44 = 0;
  local_58[0] = 1;
                    /* try { // try from 012265c4 to 012265cb has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,*(undefined1 *)(param_1 + 2));
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 9);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 01226610 to 01226617 has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 10);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 01226654 to 0122665b has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  FUN_0121d138(param_2,0x2d,1);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 0xb);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 012266b0 to 012266b7 has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)(param_1 + 3);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 012266f4 to 012266fb has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 0xd);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 01226740 to 01226747 has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 0xe);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 01226784 to 0122678b has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  uVar3 = *(undefined1 *)((long)param_1 + 0xf);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  local_58[0] = 1;
                    /* try { // try from 012267d0 to 012267d7 has its CatchHandler @ 01226934 */
  FUN_0104fc7c(local_58,uVar3);
  uVar7 = FUN_0121d138(param_2,0x30,3 - local_58[0]);
  local_c0 = local_58[0] + -1;
  local_c8 = puVar14;
  FUN_0121d03c(uVar7,&local_c8);
  iVar6 = (int)param_2[1];
  lVar8 = (long)iVar6 - (long)(int)uVar5;
  if ((int)lVar8 != 0) {
    lVar9 = *param_2;
    if (2 < iVar6 + ~uVar5) {
      uVar1 = (ulong)(iVar6 + ~uVar5) + 1;
      uVar10 = uVar1 & 0x1fffffffc;
      lVar8 = lVar8 - uVar10;
      puVar12 = (undefined1 *)(iVar6 + lVar9 + -2);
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
      if (uVar1 == uVar10) {
        return param_2;
      }
    }
    lVar9 = (int)uVar5 + lVar9 + -1;
    do {
      bVar4 = *(byte *)(lVar9 + lVar8);
      lVar11 = lVar8 + -1;
      bVar2 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar2 = bVar4;
      }
      *(byte *)(lVar9 + lVar8) = bVar2;
      lVar8 = lVar11;
    } while ((int)lVar11 != 0);
  }
  return param_2;
}

