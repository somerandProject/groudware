// rea decompile_all
// name: FUN_01207e60
// address: 0x1207e60
// body: available
// range: 0x1207e60-0x1208097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01207e60(undefined1 param_1 [16],undefined8 param_2,long *param_3,long *param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint5 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  uint5 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *local_98;
  int local_90;
  int local_88 [6];
  
  FUN_0121d138(param_3,0x22,1);
  if ((int)param_4[1] != 0) {
    uVar14 = 0;
    puVar13 = (undefined8 *)((ulong)local_88 | 4);
    do {
      bVar2 = *(byte *)(*param_4 + uVar14);
      uVar6 = (ulong)bVar2;
      if (bVar2 < 0x26) {
        if ((1L << (uVar6 & 0x3f) & 0x2401U) == 0) {
          if ((1L << (uVar6 & 0x3f) & 0x2400000000U) == 0) goto LAB_01208054;
          goto LAB_01207f14;
        }
      }
      else {
LAB_01208054:
        if (bVar2 - 0x20 < 0x5f) {
          FUN_0121d138(param_3,uVar6,1);
        }
        else {
LAB_01207f14:
          *puVar13 = 0;
          puVar13[1] = 0;
          *(undefined1 *)(puVar13 + 2) = 0;
          local_88[0] = 1;
                    /* try { // try from 01207f20 to 01207f27 has its CatchHandler @ 01208098 */
          FUN_0104fc7c(local_88);
          uVar5 = FUN_0121d138(param_3,0x25,1);
          uVar5 = FUN_0121d138(uVar5,0x30,3 - local_88[0]);
          local_90 = local_88[0] + -1;
          local_98 = puVar13;
          uVar5 = FUN_0121d03c(uVar5,&local_98);
          iVar8 = (int)((long)local_88[0] + -1);
          if (iVar8 != 0) {
            lVar9 = *param_3;
            lVar4 = param_3[1];
            lVar7 = (long)iVar8;
            if (2 < local_88[0] - 2U) {
              uVar6 = (ulong)(local_88[0] - 2U) + 1;
              uVar10 = uVar6 & 0x1fffffffc;
              puVar11 = (undefined1 *)(lVar9 + (int)lVar4 + -2);
              lVar7 = lVar7 - uVar10;
              uVar12 = uVar10;
              do {
                uVar12 = uVar12 - 4;
                uVar16 = CONCAT71((int7)((ulong)uVar5 >> 8),puVar11[1]);
                uVar19 = CONCAT71((int7)((ulong)param_2 >> 8),puVar11[-1]);
                uVar15 = CONCAT14(*puVar11,(int)uVar16);
                uVar17 = CONCAT35((int3)((ulong)uVar5 >> 0x28),uVar15);
                uVar18 = CONCAT14(puVar11[-2],(int)uVar19);
                uVar20 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar18);
                uVar21 = (ulong)uVar15 & 0xff000000ff;
                uVar22 = (ulong)uVar18 & 0xff000000ff;
                uVar5 = NEON_rev64(uVar17 ^ (uVar17 ^ CONCAT17((char)((ulong)uVar5 >> 0x38),
                                                               CONCAT16((char)((ulong)uVar5 >> 0x30)
                                                                        ,CONCAT15((char)((ulong)
                                                  uVar5 >> 0x28),
                                                  CONCAT14(*puVar11,CONCAT13((char)((ulong)uVar5 >>
                                                                                   0x18),
                                                                             CONCAT12((char)((ulong)
                                                  uVar5 >> 0x10),(short)uVar16)))))) ^ 0x2000000020)
                                            & CONCAT44(-(uint)((int)(uVar21 >> 0x20) - 0x61U < 0x1a)
                                                       ,-(uint)((int)uVar21 - 0x61U < 0x1a)),4);
                param_2 = NEON_rev64(uVar20 ^ (uVar20 ^ CONCAT17((char)((ulong)param_2 >> 0x38),
                                                                 CONCAT16((char)((ulong)param_2 >>
                                                                                0x30),
                                                                          CONCAT15((char)((ulong)
                                                  param_2 >> 0x28),
                                                  CONCAT14(puVar11[-2],
                                                           CONCAT13((char)((ulong)param_2 >> 0x18),
                                                                    CONCAT12((char)((ulong)param_2
                                                                                   >> 0x10),
                                                                             (short)uVar19)))))) ^
                                                  0x2000000020) &
                                              CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a)
                                                       ,-(uint)((int)uVar22 - 0x61U < 0x1a)),4);
                *puVar11 = (char)uVar5;
                puVar11[-2] = (char)param_2;
                puVar11[1] = (char)((ulong)uVar5 >> 0x20);
                puVar11[-1] = (char)((ulong)param_2 >> 0x20);
                puVar11 = puVar11 + -4;
              } while (uVar12 != 0);
              if (uVar6 == uVar10) goto LAB_01207edc;
            }
            do {
              lVar1 = lVar9 + ((long)(int)lVar4 - ((long)local_88[0] + -1)) + lVar7;
              lVar7 = lVar7 + -1;
              bVar3 = *(byte *)(lVar1 + -1);
              bVar2 = bVar3 ^ 0x20;
              if (0x19 < bVar3 - 0x61) {
                bVar2 = bVar3;
              }
              *(byte *)(lVar1 + -1) = bVar2;
            } while ((int)lVar7 != 0);
          }
        }
      }
LAB_01207edc:
      uVar14 = uVar14 + 1;
    } while (uVar14 != *(uint *)(param_4 + 1));
  }
  FUN_0121d138(param_3,0x22,1);
  return;
}

