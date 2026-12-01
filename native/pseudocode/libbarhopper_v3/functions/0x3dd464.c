// rea decompile_all
// name: FUN_003dd464
// address: 0x3dd464
// body: available
// range: 0x3dd464-0x3dd897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dd464(long param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  uint *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  float fVar22;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar15 = 0;
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  else {
    lVar13 = 0;
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      lVar16 = *(long *)(param_1 + 0x10) + lVar13;
      *(undefined8 *)(lVar16 + 0x70) = 0xffffffffffffffff;
      *(undefined4 *)(lVar16 + 0x78) = 0;
      uVar15 = *(uint *)(param_1 + 8);
      lVar13 = lVar13 + 0x88;
    } while (uVar14 < uVar15);
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (iVar2 != 0) {
    uVar14 = 0;
    do {
      lVar13 = *(long *)(param_1 + 0x20);
      puVar17 = (uint *)(lVar13 + uVar14 * 200 + 0x8c);
      if (*puVar17 != 0) {
        uVar19 = 0;
        do {
          uVar18 = (ulong)*(uint *)(lVar13 + uVar14 * 200 + 0x80 + uVar19 * 4);
          lVar16 = *(long *)(param_1 + 0x10) + uVar18 * 0x88;
          iVar2 = *(int *)(lVar16 + 0x78);
          *(int *)(lVar16 + 0x78) = iVar2 + 1;
          if (iVar2 == 0) {
            *(int *)(*(long *)(param_1 + 0x10) + uVar18 * 0x88 + 0x74) = (int)uVar14;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < *puVar17);
      }
      puVar17 = (uint *)(lVar13 + uVar14 * 200 + 0x98);
      if (*puVar17 != 0) {
        uVar19 = 0;
        do {
          lVar16 = uVar19 * 4;
          uVar19 = uVar19 + 1;
          *(int *)(*(long *)(param_1 + 0x10) +
                   (ulong)*(uint *)(lVar13 + uVar14 * 200 + 0x90 + lVar16) * 0x88 + 0x70) =
               (int)uVar14;
        } while (uVar19 < *puVar17);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x1c));
    uVar15 = *(uint *)(param_1 + 8);
  }
  if (uVar15 != 0) {
    lVar13 = 0;
    uVar14 = 0;
    do {
      lVar16 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar16 + lVar13 + 4) != 0) {
        uVar15 = *(uint *)(lVar16 + lVar13 + 0x60);
        if ((uVar15 >> 1 & 1) != 0) {
          *(int *)(lVar16 + lVar13 + 0x78) = *(int *)(lVar16 + lVar13 + 0x78) + 1;
        }
        if (((uVar15 & 1) == 0) &&
           (puVar1 = (undefined8 *)(lVar16 + lVar13), *(int *)(puVar1 + 0xf) == 0)) {
          puVar1[0x10] = 0;
          puVar1[0xd] = 0;
          puVar1[0xc] = 0;
          puVar1[0xf] = 0;
          puVar1[0xe] = 0;
          puVar1[9] = 0;
          puVar1[8] = 0;
          puVar1[0xb] = 0;
          puVar1[10] = 0;
          puVar1[5] = 0;
          puVar1[4] = 0;
          puVar1[7] = 0;
          puVar1[6] = 0;
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
        }
      }
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 0x88;
    } while (uVar14 < *(uint *)(param_1 + 8));
    if (*(uint *)(param_1 + 8) != 0) {
      lVar13 = 0;
      uVar14 = 0;
      do {
        lVar16 = *(long *)(param_1 + 0x10);
        if (*(int *)(lVar16 + lVar13 + 0x78) == 1) {
          uVar15 = *(uint *)(lVar16 + lVar13 + 0x70);
          uVar19 = (ulong)uVar15;
          if (uVar15 != 0xffffffff) {
            uVar3 = *(uint *)(lVar16 + lVar13 + 0x74);
            uVar18 = (ulong)uVar3;
            if (uVar3 != 0xffffffff) {
              lVar7 = *(long *)(param_1 + 0x20);
              piVar9 = (int *)(lVar7 + uVar18 * 200);
              puVar17 = (uint *)(lVar7 + uVar19 * 200);
              if (((*piVar9 == 7) && (*puVar17 < 0x23)) &&
                 ((1L << ((ulong)*puVar17 & 0x3f) & 0x40090ae94U) != 0)) {
                lVar10 = lVar7 + uVar18 * 200;
                uVar4 = *(uint *)(lVar10 + 0x90);
                *(uint *)(lVar16 + (ulong)uVar4 * 0x88 + 0x70) = uVar15;
                lVar11 = lVar7 + uVar19 * 200;
                *(uint *)(lVar11 + 0x90) = uVar4;
                fVar22 = *(float *)(lVar11 + 0x78);
                if (*(float *)(lVar11 + 0x78) <= *(float *)(lVar10 + 0x78)) {
                  fVar22 = *(float *)(lVar10 + 0x78);
                }
                puVar1 = (undefined8 *)(lVar16 + lVar13);
                uVar20 = NEON_fminnm(*(undefined4 *)(lVar11 + 0x7c),*(undefined4 *)(lVar10 + 0x7c));
                *(float *)(lVar11 + 0x78) = fVar22;
                *(undefined4 *)(lVar11 + 0x7c) = uVar20;
                piVar9[0x30] = 0;
                piVar9[0x31] = 0;
                piVar9[0x2a] = 0;
                piVar9[0x2b] = 0;
                piVar9[0x28] = 0;
                piVar9[0x29] = 0;
                piVar9[0x2e] = 0;
                piVar9[0x2f] = 0;
                piVar9[0x2c] = 0;
                piVar9[0x2d] = 0;
                piVar9[0x22] = 0;
                piVar9[0x23] = 0;
                piVar9[0x20] = 0;
                piVar9[0x21] = 0;
                piVar9[0x26] = 0;
                piVar9[0x27] = 0;
                piVar9[0x24] = 0;
                piVar9[0x25] = 0;
                piVar9[0x1a] = 0;
                piVar9[0x1b] = 0;
                piVar9[0x18] = 0;
                piVar9[0x19] = 0;
                piVar9[0x1e] = 0;
                piVar9[0x1f] = 0;
                piVar9[0x1c] = 0;
                piVar9[0x1d] = 0;
                piVar9[0x12] = 0;
                piVar9[0x13] = 0;
                piVar9[0x10] = 0;
                piVar9[0x11] = 0;
                piVar9[0x16] = 0;
                piVar9[0x17] = 0;
                piVar9[0x14] = 0;
                piVar9[0x15] = 0;
                piVar9[10] = 0;
                piVar9[0xb] = 0;
                piVar9[8] = 0;
                piVar9[9] = 0;
                piVar9[0xe] = 0;
                piVar9[0xf] = 0;
                piVar9[0xc] = 0;
                piVar9[0xd] = 0;
                piVar9[2] = 0;
                piVar9[3] = 0;
                piVar9[0] = 0;
                piVar9[1] = 0;
                piVar9[6] = 0;
                piVar9[7] = 0;
                piVar9[4] = 0;
                piVar9[5] = 0;
                puVar1[0x10] = 0;
                puVar1[0xd] = 0;
                puVar1[0xc] = 0;
                puVar1[0xf] = 0;
                puVar1[0xe] = 0;
                puVar1[9] = 0;
                puVar1[8] = 0;
                puVar1[0xb] = 0;
                puVar1[10] = 0;
                puVar1[5] = 0;
                puVar1[4] = 0;
                puVar1[7] = 0;
                puVar1[6] = 0;
                puVar1[1] = 0;
                *puVar1 = 0;
                puVar1[3] = 0;
                puVar1[2] = 0;
              }
              if (*puVar17 == 0x1c) {
                if (*(long *)(lVar16 + lVar13 + 0x28) == 4) {
                  lVar10 = lVar7 + uVar19 * 200;
                  bVar5 = ((*(long *)(lVar10 + 0x40) == 0 && *(long *)(lVar10 + 0x10) == 0) &&
                          *(long *)(lVar10 + 0x28) == 0) && *(long *)(lVar10 + 0x58) == 0;
                }
                else {
                  bVar5 = false;
                }
                lVar10 = lVar7 + uVar19 * 200;
                uVar12 = (ulong)*(uint *)(lVar10 + 0x90);
                uVar4 = *(uint *)(lVar10 + 0x70);
                iVar2 = *(int *)(*(long *)(param_1 + 0x10) + uVar12 * 0x88 + 8);
                if ((iVar2 == 1) && (uVar4 == 0)) {
                  bVar6 = true;
                }
                else if (iVar2 - 3U < 2) {
                  bVar6 = uVar4 == *(byte *)(*(long *)(param_1 + 0x10) + uVar12 * 0x88 + 0x10);
                }
                else {
                  bVar6 = false;
                }
                if (((*piVar9 == 0xb) || (*piVar9 == 9)) &&
                   (((bool)(bVar5 & bVar6) &&
                    ((*(byte *)(lVar7 + uVar18 * 200 + 0x9c) >> 2 & 1) == 0)))) {
                  lVar10 = lVar7 + uVar19 * 200;
                  lVar7 = lVar7 + uVar18 * 200;
                  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + *(int *)(lVar10 + 0x18);
                  auVar21 = NEON_ext(*(undefined1 (*) [16])(lVar10 + 0x48),
                                     *(undefined1 (*) [16])(lVar10 + 0x48),8,1);
                  *(ulong *)(lVar7 + 0x14) =
                       CONCAT44((int)((ulong)*(undefined8 *)(lVar7 + 0x14) >> 0x20) + auVar21._8_4_,
                                (int)*(undefined8 *)(lVar7 + 0x14) + auVar21._0_4_);
                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + *(int *)(lVar10 + 0x20);
                  *(undefined4 *)(lVar7 + 0x80) = *(undefined4 *)(lVar10 + 0x80);
                  puVar8 = (uint *)(*(long *)(param_1 + 0x10) +
                                    (ulong)*(uint *)(lVar10 + 0x80) * 0x88 + 0x74);
                  if (*puVar8 == uVar15) {
                    *puVar8 = uVar3;
                  }
                  puVar1 = (undefined8 *)(lVar16 + lVar13);
                  puVar17[0x30] = 0;
                  puVar17[0x31] = 0;
                  puVar17[0x2a] = 0;
                  puVar17[0x2b] = 0;
                  puVar17[0x28] = 0;
                  puVar17[0x29] = 0;
                  puVar17[0x2e] = 0;
                  puVar17[0x2f] = 0;
                  puVar17[0x2c] = 0;
                  puVar17[0x2d] = 0;
                  puVar17[0x22] = 0;
                  puVar17[0x23] = 0;
                  puVar17[0x20] = 0;
                  puVar17[0x21] = 0;
                  puVar17[0x26] = 0;
                  puVar17[0x27] = 0;
                  puVar17[0x24] = 0;
                  puVar17[0x25] = 0;
                  puVar17[0x1a] = 0;
                  puVar17[0x1b] = 0;
                  puVar17[0x18] = 0;
                  puVar17[0x19] = 0;
                  puVar17[0x1e] = 0;
                  puVar17[0x1f] = 0;
                  puVar17[0x1c] = 0;
                  puVar17[0x1d] = 0;
                  puVar17[0x12] = 0;
                  puVar17[0x13] = 0;
                  puVar17[0x10] = 0;
                  puVar17[0x11] = 0;
                  puVar17[0x16] = 0;
                  puVar17[0x17] = 0;
                  puVar17[0x14] = 0;
                  puVar17[0x15] = 0;
                  puVar17[10] = 0;
                  puVar17[0xb] = 0;
                  puVar17[8] = 0;
                  puVar17[9] = 0;
                  puVar17[0xe] = 0;
                  puVar17[0xf] = 0;
                  puVar17[0xc] = 0;
                  puVar17[0xd] = 0;
                  puVar17[2] = 0;
                  puVar17[3] = 0;
                  puVar17[0] = 0;
                  puVar17[1] = 0;
                  puVar17[6] = 0;
                  puVar17[7] = 0;
                  puVar17[4] = 0;
                  puVar17[5] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                }
              }
            }
          }
        }
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x88;
      } while (uVar14 < *(uint *)(param_1 + 8));
    }
  }
  if (((param_2 & 1) != 0) && ((DAT_004ae039 >> 5 & 1) != 0)) {
    FUN_003dce0c();
  }
  return 0;
}

