// rea decompile_all
// name: FUN_00b5b504
// address: 0xb5b504
// body: available
// range: 0xb5b504-0xb5b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5b504(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined4 uVar10;
  uint5 uVar11;
  undefined8 in_d3;
  ulong uVar12;
  undefined4 uVar13;
  uint5 uVar14;
  undefined8 in_d4;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  byte *local_40;
  int local_38;
  byte *local_30;
  int local_28;
  
  local_28 = *(int *)(param_2 + 1);
  local_30 = (byte *)*param_2;
  if (3 < local_28) {
    bVar2 = local_30[3];
    uVar5 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar5 = (uint)bVar2;
    }
    if (uVar5 == 0x2e) {
      bVar2 = local_30[2];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      if (uVar5 == 0x70) {
        bVar2 = local_30[1];
        uVar5 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar5 = (uint)bVar2;
        }
        if (uVar5 == 0x69) {
          bVar2 = *local_30;
          uVar5 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar5 = (uint)bVar2;
          }
          if (uVar5 == 0x73) {
            local_30 = local_30 + 4;
            local_28 = local_28 + -4;
          }
        }
      }
    }
  }
  FUN_0121c414(&local_40,&local_30);
  lVar7 = (long)local_38;
  if (local_38 != 0) {
    lVar4 = lVar7;
    if (2 < local_38 - 1U) {
      uVar1 = (ulong)(local_38 - 1U) + 1;
      uVar6 = uVar1 & 0x1fffffffc;
      lVar4 = lVar7 - uVar6;
      pbVar8 = local_40 + lVar7 + -2;
      uVar9 = uVar6;
      do {
        uVar9 = uVar9 - 4;
        uVar10 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),pbVar8[1]);
        uVar11 = CONCAT14(*pbVar8,uVar10);
        uVar12 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar11);
        uVar13 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),pbVar8[-1]);
        uVar14 = CONCAT14(pbVar8[-2],uVar13);
        uVar15 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar14);
        uVar16 = (ulong)uVar11 & 0xff000000ff;
        uVar17 = (ulong)uVar14 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar12 ^ (uVar12 ^ (CONCAT44((int)(uVar12 >> 0x20),uVar10) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar16 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar16 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar15 ^ (uVar15 ^ (CONCAT44((int)(uVar15 >> 0x20),uVar13) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar17 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar17 - 0x41U < 0x1a)),4);
        *pbVar8 = (byte)in_d3;
        pbVar8[-2] = (byte)in_d4;
        pbVar8[1] = (byte)((ulong)in_d3 >> 0x20);
        pbVar8[-1] = (byte)((ulong)in_d4 >> 0x20);
        pbVar8 = pbVar8 + -4;
      } while (uVar9 != 0);
      if (uVar1 == uVar6) goto LAB_00b5b6a4;
    }
    do {
      bVar3 = local_40[lVar4 + -1];
      lVar7 = lVar4 + -1;
      bVar2 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar2 = bVar3;
      }
      local_40[lVar4 + -1] = bVar2;
      lVar4 = lVar7;
    } while ((int)lVar7 != 0);
  }
LAB_00b5b6a4:
  local_28 = 0xc;
  local_30 = (byte *)0x2a284a;
                    /* try { // try from 00b5b6b8 to 00b5b6c3 has its CatchHandler @ 00b5b794 */
  FUN_0121c414(auStack_60,&local_30);
  local_30 = (byte *)&DAT_002bc31a;
  if (local_40 != (byte *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 00b5b6e4 to 00b5b6ef has its CatchHandler @ 00b5b784 */
  FUN_0121d03c(auStack_60,&local_30);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_60);
  local_28 = 0x17;
  local_30 = (byte *)0x278ec3;
                    /* try { // try from 00b5b724 to 00b5b72f has its CatchHandler @ 00b5b774 */
  FUN_0121d03c(&local_50,&local_30);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_50);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(&local_40);
  return;
}

