// rea decompile_all
// name: FUN_01144ca0
// address: 0x1144ca0
// body: available
// range: 0x1144ca0-0x1144f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01144ca0(long *param_1,undefined8 param_2,long param_3,long *param_4,long param_5)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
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
  long local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined6 uStack_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 01144cd4 to 01144cdb has its CatchHandler @ 01144fcc */
  puVar5 = operator_new(0x30);
  param_1[2] = (long)puVar5;
  puVar5[4] = 0;
  puVar5[5] = 0;
  local_58 = (long *)0x0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[2] = (long)puVar5 + 0x1c;
  plVar6 = *(long **)(param_5 + 0x28);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 01144d14 to 01144d1b has its CatchHandler @ 01144fa0 */
    local_58 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,&local_80);
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
                    /* try { // try from 01144d28 to 01144d33 has its CatchHandler @ 01144fbc */
  FUN_0114500c(param_1 + 3,&local_80);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 01144d44 to 01144d4b has its CatchHandler @ 01144f9c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
                    /* try { // try from 01144d50 to 01144d67 has its CatchHandler @ 01144fb8 */
  FUN_0121c350(&local_c0,param_3,0,0x7fffffff);
  local_b0 = *(undefined8 *)(param_3 + 0x10);
  uStack_a8 = (undefined6)*(undefined8 *)(param_3 + 0x18);
  uStack_a2 = (undefined2)*(undefined8 *)(param_3 + 0x1e);
  uStack_a0 = (undefined6)((ulong)*(undefined8 *)(param_3 + 0x1e) >> 0x10);
                    /* try { // try from 01144d80 to 01144d8f has its CatchHandler @ 01144fa8 */
  FUN_0121c350(auStack_98,param_3 + 0x28,0,0x7fffffff);
  lVar9 = (long)local_b8;
  local_88 = 0x1518000000000;
  if (local_b8 != 0) {
    lVar7 = lVar9;
    if (2 < local_b8 - 1U) {
      uVar1 = (ulong)(local_b8 - 1U) + 1;
      uVar8 = uVar1 & 0x1fffffffc;
      lVar7 = lVar9 - uVar8;
      puVar10 = (undefined1 *)(lVar9 + local_c0 + -2);
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 4;
        uVar12 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar10[1]);
        uVar13 = CONCAT14(*puVar10,uVar12);
        uVar14 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar13);
        uVar15 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar10[-1]);
        uVar16 = CONCAT14(puVar10[-2],uVar15);
        uVar17 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar16);
        uVar18 = (ulong)uVar13 & 0xff000000ff;
        uVar19 = (ulong)uVar16 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar14 ^ (uVar14 ^ (CONCAT44((int)(uVar14 >> 0x20),uVar12) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar19 - 0x41U < 0x1a)),4);
        *puVar10 = (char)in_d3;
        puVar10[-2] = (char)in_d4;
        puVar10[1] = (char)((ulong)in_d3 >> 0x20);
        puVar10[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar10 = puVar10 + -4;
      } while (uVar11 != 0);
      if (uVar1 == uVar8) goto LAB_01144e8c;
    }
    do {
      bVar4 = *(byte *)(local_c0 + -1 + lVar7);
      lVar9 = lVar7 + -1;
      bVar2 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar2 = bVar4;
      }
      *(byte *)(local_c0 + -1 + lVar7) = bVar2;
      lVar7 = lVar9;
    } while ((int)lVar9 != 0);
  }
LAB_01144e8c:
  iVar3 = (int)param_1[1];
  if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01144e9c to 01144eab has its CatchHandler @ 01144f8c */
    FUN_01147e84(param_1,(long)iVar3,0,&local_c0);
  }
  else {
    puVar5 = (undefined8 *)(*param_1 + (long)iVar3 * 0x40);
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined1 *)((long)puVar5 + 0xc) = 0;
    *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
    FUN_0121c688(puVar5,&local_c0);
    *(undefined1 *)((long)puVar5 + 0x34) = 0;
    puVar5[5] = (undefined1 *)((long)puVar5 + 0x34);
    *(ulong *)((long)puVar5 + 0x1e) = CONCAT62(uStack_a0,uStack_a2);
    puVar5[3] = CONCAT26(uStack_a2,uStack_a8);
    puVar5[2] = local_b0;
    *(undefined4 *)(puVar5 + 6) = 0;
    FUN_0121c688(puVar5 + 5,auStack_98);
    puVar5[7] = local_88;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(&local_c0);
  lVar9 = param_1[2];
  if (*(int *)(lVar9 + 8) == *(int *)(lVar9 + 0xc)) {
                    /* try { // try from 01144f34 to 01144f6f has its CatchHandler @ 01144fd4 */
    FUN_01146254(lVar9,*(int *)(lVar9 + 8),0,param_2,1);
  }
  else {
    FUN_011461a0(lVar9,param_2);
  }
  local_c0 = *param_4;
  local_b8 = (int)param_4[1];
  FUN_0121cc9c(param_1[2] + 0x10,&local_c0);
  return;
}

