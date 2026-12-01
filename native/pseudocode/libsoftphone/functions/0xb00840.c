// rea decompile_all
// name: FUN_00b00840
// address: 0xb00840
// body: available
// range: 0xb00840-0xb00ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b00840(long *param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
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
  undefined4 *local_90;
  undefined4 local_88;
  long local_80;
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  if ((char)param_1[1] == '\0') {
    return 1;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    local_70 = &DAT_002bc31a;
    local_68 = 0;
    FUN_010bbbe0(auStack_60,param_2,&local_70);
    local_50 = (undefined4 *)local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,auStack_60);
    FUN_0121c4d4(auStack_60);
  }
  else {
    FUN_0121c350(&local_50,param_2 + 0x28,0,0x7fffffff);
  }
                    /* try { // try from 00b008dc to 00b008e7 has its CatchHandler @ 00b00ae4 */
  FUN_00b00054(auStack_60,param_3);
                    /* try { // try from 00b008e8 to 00b008fb has its CatchHandler @ 00b00adc */
  FUN_0121c350(&local_80,&local_50,0,0x7fffffff);
  lVar9 = (long)local_78;
  if (local_78 != 0) {
    lVar7 = lVar9;
    if (2 < local_78 - 1U) {
      uVar5 = (ulong)(local_78 - 1U) + 1;
      uVar8 = uVar5 & 0x1fffffffc;
      lVar7 = lVar9 - uVar8;
      puVar10 = (undefined1 *)(lVar9 + local_80 + -2);
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 4;
        uVar13 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar10[1]);
        uVar14 = CONCAT14(*puVar10,uVar13);
        uVar15 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar14);
        uVar16 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar10[-1]);
        uVar17 = CONCAT14(puVar10[-2],uVar16);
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
        *puVar10 = (char)in_d3;
        puVar10[-2] = (char)in_d4;
        puVar10[1] = (char)((ulong)in_d3 >> 0x20);
        puVar10[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar10 = puVar10 + -4;
      } while (uVar11 != 0);
      if (uVar5 == uVar8) goto LAB_00b009ec;
    }
    do {
      bVar2 = *(byte *)(local_80 + -1 + lVar7);
      lVar9 = lVar7 + -1;
      bVar1 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        bVar1 = bVar2;
      }
      *(byte *)(local_80 + -1 + lVar7) = bVar1;
      lVar7 = lVar9;
    } while ((int)lVar9 != 0);
  }
LAB_00b009ec:
                    /* try { // try from 00b009f0 to 00b00a2f has its CatchHandler @ 00b00aec */
  iVar3 = FUN_00b02cf8(param_1 + 2,&local_80);
  lVar9 = param_1[2] + (long)iVar3 * 0x20;
  if (iVar3 == (int)param_1[3]) {
    FUN_0121c4d4(&local_80);
LAB_00b00a48:
    local_90 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_90 = local_50;
    }
    local_88 = local_48;
                    /* try { // try from 00b00a68 to 00b00aa7 has its CatchHandler @ 00b00ad8 */
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1,param_2,&local_90,param_3,auStack_60);
    if ((uVar5 & 1) == 0) {
      puVar6 = (undefined8 *)param_1[0xb];
      if (puVar6 != (undefined8 *)0x0) {
        (**(code **)*puVar6)(puVar6,&local_50,auStack_60);
      }
      uVar12 = 0;
      goto LAB_00b00aac;
    }
  }
  else {
    iVar4 = FUN_008cd878(lVar9 + 0x10,auStack_60);
    iVar3 = *(int *)(lVar9 + 0x18);
    FUN_0121c4d4(&local_80);
    if (iVar4 == iVar3) goto LAB_00b00a48;
  }
  uVar12 = 1;
LAB_00b00aac:
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(&local_50);
  return uVar12;
}

