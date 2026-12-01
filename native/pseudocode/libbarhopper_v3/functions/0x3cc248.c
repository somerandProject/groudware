// rea decompile_all
// name: FUN_003cc248
// address: 0x3cc248
// body: available
// range: 0x3cc248-0x3cc64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cc248(long param_1,int param_2,long param_3,int param_4,uint param_5,uint param_6,
                 uint param_7,ulong param_8,long param_9,char param_10)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  undefined8 *puVar24;
  char *pcVar25;
  char *pcVar26;
  int iVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  undefined8 *puVar32;
  ulong uVar33;
  ulong local_80;
  
  if (0 < (int)param_6) {
    iVar6 = 1 << (ulong)(param_5 & 0x1f);
    uVar9 = (long)param_4 * (long)param_4 + 0x40000000;
    uVar12 = (uint)param_8;
    lVar16 = (long)(int)uVar12;
    uVar4 = 0;
    if ((int)param_5 < 1) {
      uVar4 = -param_5;
    }
    if ((int)param_5 < 1) {
      iVar6 = 1;
    }
    local_80 = 0;
    uVar17 = (long)param_4 * (long)param_4 + 0xbfffffff;
    if (-1 < (long)uVar9) {
      uVar17 = uVar9;
    }
    uVar23 = (uint)(-1L << ((ulong)uVar4 & 0x3f));
    uVar7 = ~uVar23;
    iVar8 = (int)param_10;
    uVar18 = (uint)(uVar17 >> 0x1f);
    if (param_4 != 0) {
      uVar18 = 0;
    }
    iVar27 = ((int)uVar18 >> (uVar4 & 0x1f)) + iVar8;
    uVar9 = param_8 & 0xffffffff;
    if (((int)uVar7 >> 1) - ((int)uVar18 >> 0x1f) < (int)(uVar18 & (uVar23 ^ 0xffffffff))) {
      iVar27 = iVar27 + 1;
    }
    uVar21 = param_8 & 0xffffffe0;
    uVar17 = param_8 & 0xfffffff8;
    if (0x7e < iVar27) {
      iVar27 = 0x7f;
    }
    iVar28 = iVar8 - ((int)uVar7 >> 0x1f);
    if (iVar27 < -0x7f) {
      iVar27 = -0x80;
    }
    if (0x7e < iVar28) {
      iVar28 = 0x7f;
    }
    uVar29 = (ulong)param_7;
    uVar14 = (undefined1)iVar27;
    if (iVar28 < -0x7f) {
      iVar28 = -0x80;
    }
    lVar22 = (long)(int)param_7;
    pcVar20 = (char *)(param_1 + 1);
    uVar33 = uVar29 & 0xfffffffe;
    puVar32 = (undefined8 *)(param_9 + 0x10);
    uVar15 = (undefined1)iVar28;
    lVar19 = param_9;
    do {
      if (0 < (int)uVar12) {
        if ((int)param_7 < 1) {
          if (param_4 == -0x80000000) {
            if (uVar12 < 8) {
              uVar13 = 0;
            }
            else {
              if (uVar12 < 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = 0;
                do {
                  puVar24 = (undefined8 *)(lVar19 + uVar13);
                  uVar13 = uVar13 + 0x20;
                  puVar24[1] = CONCAT17(uVar15,CONCAT16(uVar15,CONCAT15(uVar15,CONCAT14(uVar15,
                                                  CONCAT13(uVar15,CONCAT12(uVar15,CONCAT11(uVar15,
                                                  uVar15)))))));
                  *puVar24 = CONCAT17(uVar15,CONCAT16(uVar15,CONCAT15(uVar15,CONCAT14(uVar15,
                                                  CONCAT13(uVar15,CONCAT12(uVar15,CONCAT11(uVar15,
                                                  uVar15)))))));
                  puVar24[3] = CONCAT17(uVar15,CONCAT16(uVar15,CONCAT15(uVar15,CONCAT14(uVar15,
                                                  CONCAT13(uVar15,CONCAT12(uVar15,CONCAT11(uVar15,
                                                  uVar15)))))));
                  puVar24[2] = CONCAT17(uVar15,CONCAT16(uVar15,CONCAT15(uVar15,CONCAT14(uVar15,
                                                  CONCAT13(uVar15,CONCAT12(uVar15,CONCAT11(uVar15,
                                                  uVar15)))))));
                } while (uVar21 != uVar13);
                if (uVar21 == uVar9) goto LAB_003cc384;
                uVar13 = uVar21;
                if ((param_8 & 0x18) == 0) goto LAB_003cc5a8;
              }
              do {
                *(ulong *)(lVar19 + uVar13) =
                     CONCAT17(uVar15,CONCAT16(uVar15,CONCAT15(uVar15,CONCAT14(uVar15,CONCAT13(uVar15
                                                  ,CONCAT12(uVar15,CONCAT11(uVar15,uVar15)))))));
                uVar13 = uVar13 + 8;
              } while (uVar17 != uVar13);
              uVar13 = uVar17;
              if (uVar17 == uVar9) goto LAB_003cc384;
            }
LAB_003cc5a8:
            do {
              *(undefined1 *)(lVar19 + uVar13) = uVar15;
              uVar13 = uVar13 + 1;
            } while (uVar9 != uVar13);
          }
          else {
            if (uVar12 < 8) {
              uVar13 = 0;
            }
            else {
              if (uVar12 < 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = uVar21;
                puVar24 = puVar32;
                do {
                  puVar24[-1] = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar14,CONCAT14(uVar14,
                                                  CONCAT13(uVar14,CONCAT12(uVar14,CONCAT11(uVar14,
                                                  uVar14)))))));
                  puVar24[-2] = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar14,CONCAT14(uVar14,
                                                  CONCAT13(uVar14,CONCAT12(uVar14,CONCAT11(uVar14,
                                                  uVar14)))))));
                  puVar24[1] = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar14,CONCAT14(uVar14,
                                                  CONCAT13(uVar14,CONCAT12(uVar14,CONCAT11(uVar14,
                                                  uVar14)))))));
                  *puVar24 = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar14,CONCAT14(uVar14,
                                                  CONCAT13(uVar14,CONCAT12(uVar14,CONCAT11(uVar14,
                                                  uVar14)))))));
                  uVar13 = uVar13 - 0x20;
                  puVar24 = puVar24 + 4;
                } while (uVar13 != 0);
                if (uVar21 == uVar9) goto LAB_003cc384;
                uVar13 = uVar21;
                if ((param_8 & 0x18) == 0) goto LAB_003cc618;
              }
              lVar10 = uVar13 - uVar17;
              puVar24 = (undefined8 *)(lVar19 + uVar13);
              do {
                lVar10 = lVar10 + 8;
                *puVar24 = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar14,CONCAT14(uVar14,CONCAT13(
                                                  uVar14,CONCAT12(uVar14,CONCAT11(uVar14,uVar14)))))
                                                  ));
                puVar24 = puVar24 + 1;
              } while (lVar10 != 0);
              uVar13 = uVar17;
              if (uVar17 == uVar9) goto LAB_003cc384;
            }
LAB_003cc618:
            do {
              *(undefined1 *)(lVar19 + uVar13) = uVar14;
              uVar13 = uVar13 + 1;
            } while (uVar9 != uVar13);
          }
        }
        else {
          uVar13 = 0;
          lVar10 = param_3;
          pcVar11 = (char *)(param_3 + 1);
          do {
            if (param_7 < 2) {
              iVar27 = 0;
              uVar30 = 0;
LAB_003cc488:
              lVar31 = uVar29 - uVar30;
              pcVar26 = (char *)(param_1 + uVar30);
              pcVar25 = (char *)(lVar10 + uVar30);
              do {
                lVar31 = lVar31 + -1;
                iVar27 = iVar27 + (*pcVar26 - param_2) * (int)*pcVar25;
                pcVar26 = pcVar26 + 1;
                pcVar25 = pcVar25 + 1;
              } while (lVar31 != 0);
            }
            else {
              iVar28 = 0;
              iVar27 = 0;
              pcVar25 = pcVar11;
              pcVar26 = pcVar20;
              uVar30 = uVar33;
              do {
                pbVar1 = (byte *)(pcVar26 + -1);
                cVar5 = *pcVar26;
                pcVar26 = pcVar26 + 2;
                uVar30 = uVar30 - 2;
                iVar28 = iVar28 + ((uint)*pbVar1 - param_2) * (uint)(byte)pcVar25[-1];
                iVar27 = iVar27 + (cVar5 - param_2) * (int)*pcVar25;
                pcVar25 = pcVar25 + 2;
              } while (uVar30 != 0);
              iVar27 = iVar27 + iVar28;
              uVar30 = uVar33;
              if (uVar33 != uVar29) goto LAB_003cc488;
            }
            if (iVar27 * iVar6 == param_4) {
              lVar31 = (long)param_4 * (long)param_4;
              if (param_4 != -0x80000000) goto LAB_003cc4d8;
              uVar18 = 0x7fffffff;
            }
            else {
              lVar31 = (long)(iVar27 * iVar6) * (long)param_4;
LAB_003cc4d8:
              lVar2 = 0x40000000;
              if (lVar31 < 0) {
                lVar2 = -0x3fffffff;
              }
              uVar30 = lVar2 + lVar31;
              uVar3 = uVar30 + 0x7fffffff;
              if (-1 < (long)uVar30) {
                uVar3 = uVar30;
              }
              uVar18 = (uint)(uVar3 >> 0x1f);
            }
            iVar27 = ((int)uVar18 >> (uVar4 & 0x1f)) + iVar8;
            if (((int)uVar7 >> 1) - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar7)) {
              iVar27 = iVar27 + 1;
            }
            if (0x7e < iVar27) {
              iVar27 = 0x7f;
            }
            lVar31 = uVar13 + local_80 * lVar16;
            uVar13 = uVar13 + 1;
            pcVar11 = pcVar11 + lVar22;
            if (iVar27 < -0x7f) {
              iVar27 = -0x80;
            }
            lVar10 = lVar10 + lVar22;
            *(char *)(param_9 + lVar31) = (char)iVar27;
          } while (uVar13 != uVar9);
        }
      }
LAB_003cc384:
      pcVar20 = pcVar20 + lVar22;
      param_1 = param_1 + lVar22;
      puVar32 = (undefined8 *)((long)puVar32 + lVar16);
      lVar19 = lVar19 + lVar16;
      local_80 = local_80 + 1;
    } while (local_80 != param_6);
  }
  return;
}

