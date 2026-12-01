// rea decompile_all
// name: FUN_00d6cef8
// address: 0xd6cef8
// body: available
// range: 0xd6cef8-0xd6d0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd6cfb8 to 0xd6d0c8 FUN_00d6d0c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6cef8(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  uint5 uVar15;
  undefined8 in_d4;
  undefined8 uVar16;
  ulong uVar17;
  uint5 uVar18;
  undefined8 in_d5;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_4;
  }
  if (*(uint *)(param_2 + 0x10) != 0) {
    uVar8 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_2 + 8) + uVar8 * 8);
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(lVar7 + 0x28);
      }
      if (*(int *)(param_4 + 1) == *(int *)(lVar7 + 0x30)) {
        lVar13 = (long)*(int *)(param_4 + 1);
        do {
          if (lVar13 == 0) {
            if (lVar7 != 0) {
              FUN_00d6d0c8(param_1,param_2,param_3,lVar7);
              return;
            }
            goto LAB_00d6cfbc;
          }
          bVar3 = *(byte *)((long)puVar1 + lVar13 + -1);
          bVar4 = *(byte *)((long)puVar2 + lVar13 + -1);
          lVar13 = lVar13 + -1;
          uVar14 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar14 = (uint)bVar3;
          }
          uVar6 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar6 = (uint)bVar4;
          }
        } while (uVar14 == uVar6);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_2 + 0x10));
  }
LAB_00d6cfbc:
  FUN_0121c350(param_1,param_4,0,0x7fffffff);
  iVar5 = (int)param_1[1];
  lVar7 = (long)iVar5;
  if (iVar5 != 0) {
    lVar13 = *param_1;
    if (2 < iVar5 - 1U) {
      uVar8 = (ulong)(iVar5 - 1U) + 1;
      lVar10 = lVar7 + lVar13;
      uVar9 = uVar8 & 0x1fffffffc;
      lVar7 = lVar7 - uVar9;
      puVar11 = (undefined1 *)(lVar10 + -2);
      uVar12 = uVar9;
      do {
        uVar12 = uVar12 - 4;
        uVar16 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar11[1]);
        uVar19 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar11[-1]);
        uVar15 = CONCAT14(*puVar11,(int)uVar16);
        uVar17 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar15);
        uVar18 = CONCAT14(puVar11[-2],(int)uVar19);
        uVar20 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar18);
        uVar21 = (ulong)uVar15 & 0xff000000ff;
        uVar22 = (ulong)uVar18 & 0xff000000ff;
        in_d4 = NEON_rev64(uVar17 ^ (uVar17 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d4 >> 0x28
                                                                               ),CONCAT14(*puVar11,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar16)))))) ^
                                              0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar21 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar21 - 0x61U < 0x1a)),4);
        in_d5 = NEON_rev64(uVar20 ^ (uVar20 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d5 >> 0x28
                                                                               ),CONCAT14(puVar11[-2
                                                  ],CONCAT13((char)((ulong)in_d5 >> 0x18),
                                                             CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                                      (short)uVar19)))))) ^
                                              0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar22 - 0x61U < 0x1a)),4);
        *puVar11 = (char)in_d4;
        puVar11[-2] = (char)in_d5;
        puVar11[1] = (char)((ulong)in_d4 >> 0x20);
        puVar11[-1] = (char)((ulong)in_d5 >> 0x20);
        puVar11 = puVar11 + -4;
      } while (uVar12 != 0);
      if (uVar8 == uVar9) {
        return;
      }
    }
    lVar13 = lVar13 + -1;
    do {
      bVar4 = *(byte *)(lVar13 + lVar7);
      lVar10 = lVar7 + -1;
      bVar3 = bVar4 ^ 0x20;
      if (0x19 < bVar4 - 0x61) {
        bVar3 = bVar4;
      }
      *(byte *)(lVar13 + lVar7) = bVar3;
      lVar7 = lVar10;
    } while ((int)lVar10 != 0);
  }
  return;
}

