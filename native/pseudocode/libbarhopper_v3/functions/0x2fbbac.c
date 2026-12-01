// rea decompile_all
// name: FUN_002fbbac
// address: 0x2fbbac
// body: available
// range: 0x2fbbac-0x2fbf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbbac(long param_1,undefined8 param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long *param_7,uint *param_8,undefined2 *param_9)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int *piVar6;
  ulong uVar7;
  short *psVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined2 *puVar17;
  long lVar18;
  undefined2 uVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  char *pcVar28;
  uint *puVar29;
  ulong uVar30;
  int iVar31;
  short *psVar32;
  uint uVar33;
  ulong uVar34;
  long lVar35;
  char *pcVar36;
  undefined2 *puVar37;
  int iVar38;
  ulong uVar39;
  long lVar40;
  
  uVar4 = *param_8;
  uVar21 = (ulong)uVar4;
  lVar18 = (long)*(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  param_8 = param_8 + 2;
  puVar26 = *(uint **)param_8;
  if ((int)uVar4 < 6) {
    puVar26 = param_8;
  }
  uVar24 = (ulong)(uVar4 - 1);
  if ((int)uVar4 < 1) {
    uVar13 = 1;
  }
  else {
    if (uVar4 == 1) {
      uVar7 = 0;
      uVar13 = 1;
    }
    else {
      uVar25 = 0;
      uVar7 = uVar21 & 0xfffffffe;
      puVar29 = puVar26 + 1;
      iVar14 = 1;
      iVar31 = 1;
      uVar22 = uVar24;
      do {
        if (uVar22 == 0) {
          uVar13 = 1;
          if ((uVar25 | 1) == uVar24) goto LAB_002fbc7c;
LAB_002fbc34:
          uVar33 = *puVar29;
        }
        else {
          uVar13 = puVar29[-1];
          if ((uVar25 | 1) != uVar24) goto LAB_002fbc34;
LAB_002fbc7c:
          uVar33 = 1;
        }
        uVar25 = uVar25 + 2;
        iVar14 = uVar13 * iVar14;
        iVar31 = uVar33 * iVar31;
        puVar29 = puVar29 + 2;
        uVar22 = uVar22 - 2;
      } while (uVar25 != uVar7);
      uVar13 = iVar31 * iVar14;
      if (uVar7 == uVar21) goto LAB_002fbc90;
    }
    lVar11 = uVar21 - uVar7;
    puVar26 = puVar26 + uVar7;
    lVar27 = uVar24 - uVar7;
    do {
      if (lVar27 == 0) {
        uVar33 = 1;
      }
      else {
        uVar33 = *puVar26;
      }
      uVar13 = uVar33 * uVar13;
      lVar11 = lVar11 + -1;
      puVar26 = puVar26 + 1;
      lVar27 = lVar27 + -1;
    } while (lVar11 != 0);
  }
LAB_002fbc90:
  puVar26 = *(uint **)param_8;
  if ((int)uVar4 < 6) {
    puVar26 = param_8;
  }
  uVar4 = *(uint *)((long)puVar26 + (-(ulong)(uVar4 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)
                   );
  uVar21 = (ulong)(int)uVar4;
  uVar33 = *param_4 - 1;
  piVar6 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar6 = param_4 + 2;
  }
  if (0 < (int)uVar13) {
    uVar25 = (ulong)uVar4;
    iVar14 = *(int *)(param_1 + 0xc) + 0x8000 >> 0x10;
    uVar33 = *(uint *)((long)piVar6 +
                      (-(ulong)(uVar33 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar33 << 2));
    lVar11 = (long)(int)uVar33;
    uVar24 = (ulong)(0xf - *(int *)(param_1 + 0x10));
    if (0x7ffeffff < *(int *)(param_1 + 0xc)) {
      iVar14 = 0x7fff;
    }
    lVar27 = 1L << ((ulong)(0xe - *(int *)(param_1 + 0x10)) & 0x3f);
    iVar20 = (int)(lVar27 >> (uVar24 & 0x3f));
    psVar32 = (short *)(param_3 + 2);
    uVar22 = uVar21 & 0xfffffff0;
    iVar31 = iVar2;
    if (iVar2 <= iVar20) {
      iVar31 = iVar20;
    }
    iVar20 = iVar3;
    if (iVar31 <= iVar3) {
      iVar20 = iVar31;
    }
    uVar19 = (undefined2)iVar20;
    uVar30 = (ulong)uVar33;
    lVar23 = 0;
    uVar7 = 0;
    puVar12 = (undefined8 *)(param_9 + 8);
    uVar15 = uVar30 & 0xfffffffe;
    puVar37 = param_9;
    do {
      if (0 < (int)uVar4) {
        if ((int)uVar33 < 1) {
          plVar9 = param_7;
          puVar17 = puVar37;
          uVar39 = uVar25;
          if (param_7 == (long *)0x0) {
            if (uVar4 < 0x10) {
              uVar39 = 0;
            }
            else {
              puVar10 = puVar12;
              uVar39 = uVar22;
              do {
                puVar10[-1] = CONCAT26(uVar19,CONCAT24(uVar19,CONCAT22(uVar19,uVar19)));
                puVar10[-2] = CONCAT26(uVar19,CONCAT24(uVar19,CONCAT22(uVar19,uVar19)));
                puVar10[1] = CONCAT26(uVar19,CONCAT24(uVar19,CONCAT22(uVar19,uVar19)));
                *puVar10 = CONCAT26(uVar19,CONCAT24(uVar19,CONCAT22(uVar19,uVar19)));
                uVar39 = uVar39 - 0x10;
                puVar10 = puVar10 + 4;
              } while (uVar39 != 0);
              uVar39 = uVar22;
              if (uVar22 == uVar25) goto LAB_002fbd7c;
            }
            do {
              puVar37[uVar39] = uVar19;
              uVar39 = uVar39 + 1;
            } while (uVar25 != uVar39);
          }
          else {
            do {
              iVar20 = (int)(lVar27 + *plVar9 * (long)iVar14 >> (uVar24 & 0x3f));
              iVar31 = iVar2;
              if (iVar2 <= iVar20) {
                iVar31 = iVar20;
              }
              iVar20 = iVar3;
              if (iVar31 <= iVar3) {
                iVar20 = iVar31;
              }
              uVar39 = uVar39 - 1;
              *puVar17 = (short)iVar20;
              plVar9 = plVar9 + 1;
              puVar17 = puVar17 + 1;
            } while (uVar39 != 0);
          }
        }
        else {
          uVar39 = 0;
          pcVar28 = (char *)(param_5 + 1);
          lVar40 = param_5;
          do {
            if (uVar33 < 2) {
              lVar16 = 0;
              uVar34 = 0;
LAB_002fbe68:
              lVar35 = uVar30 - uVar34;
              psVar8 = (short *)(param_3 + (lVar23 + uVar34) * 2);
              pcVar36 = (char *)(lVar40 + uVar34);
              do {
                lVar35 = lVar35 + -1;
                lVar16 = lVar16 + (lVar18 + *pcVar36) * (long)*psVar8;
                psVar8 = psVar8 + 1;
                pcVar36 = pcVar36 + 1;
              } while (lVar35 != 0);
            }
            else {
              lVar35 = 0;
              lVar16 = 0;
              psVar8 = psVar32;
              uVar34 = uVar15;
              pcVar36 = pcVar28;
              do {
                psVar1 = psVar8 + -1;
                sVar5 = *psVar8;
                psVar8 = psVar8 + 2;
                uVar34 = uVar34 - 2;
                lVar35 = lVar35 + (lVar18 + pcVar36[-1]) * (long)*psVar1;
                lVar16 = lVar16 + (lVar18 + *pcVar36) * (long)sVar5;
                pcVar36 = pcVar36 + 2;
              } while (uVar34 != 0);
              lVar16 = lVar16 + lVar35;
              uVar34 = uVar15;
              if (uVar15 != uVar30) goto LAB_002fbe68;
            }
            if (param_7 != (long *)0x0) {
              lVar16 = param_7[uVar39] + lVar16;
            }
            iVar20 = (int)(lVar27 + lVar16 * iVar14 >> (uVar24 & 0x3f));
            iVar31 = iVar2;
            if (iVar2 <= iVar20) {
              iVar31 = iVar20;
            }
            iVar38 = (int)uVar39;
            uVar39 = uVar39 + 1;
            pcVar28 = pcVar28 + lVar11;
            iVar20 = iVar3;
            if (iVar31 <= iVar3) {
              iVar20 = iVar31;
            }
            lVar40 = lVar40 + lVar11;
            param_9[uVar7 * uVar21 + (long)iVar38] = (short)iVar20;
          } while (uVar39 != uVar25);
        }
      }
LAB_002fbd7c:
      uVar7 = uVar7 + 1;
      lVar23 = lVar23 + lVar11;
      puVar37 = puVar37 + uVar21;
      puVar12 = (undefined8 *)((long)puVar12 + uVar21 * 2);
      psVar32 = psVar32 + lVar11;
    } while (uVar7 != uVar13);
  }
  return;
}

