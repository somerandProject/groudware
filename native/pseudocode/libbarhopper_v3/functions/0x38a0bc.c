// rea decompile_all
// name: FUN_0038a0bc
// address: 0x38a0bc
// body: available
// range: 0x38a0bc-0x38a687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038a0bc(int *param_1,int *param_2,long param_3,int *param_4,char *param_5,int *param_6,
                 undefined8 param_7,undefined8 param_8,int *param_9,void *param_10,
                 undefined8 param_11,undefined1 *param_12,long param_13,int *param_14,int param_15,
                 uint param_16,int param_17,uint param_18,int param_19,int param_20)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint *puVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  size_t __n;
  int iVar14;
  char *pcVar15;
  int iVar16;
  ulong uVar17;
  char *pcVar18;
  undefined2 *puVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  char *pcVar25;
  uint *puVar26;
  uint uVar27;
  int iVar28;
  ulong uVar29;
  char *pcVar30;
  int *piVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  char *pcVar35;
  int iVar36;
  ulong uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  iVar8 = *param_1;
  puVar26 = *(uint **)(param_2 + 2);
  puVar5 = puVar26 + 1;
  if (*param_2 < 6) {
    puVar5 = (uint *)(param_2 + 3);
    puVar26 = (uint *)(param_2 + 2);
  }
  uVar9 = *puVar26;
  uVar29 = (ulong)uVar9;
  uVar20 = *puVar5;
  piVar31 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar31 = param_4 + 2;
  }
  iVar14 = *piVar31;
  piVar31 = (int *)(*(long *)(param_6 + 2) + 4);
  if (*param_6 < 6) {
    piVar31 = param_6 + 3;
  }
  iVar11 = *piVar31;
  uVar12 = iVar11 * iVar14 * uVar9;
  __n = (-(ulong)(uVar12 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar12 << 1) - 2;
  if (__n != 0) {
    memmove(param_10,(void *)((long)param_10 + 2),__n);
  }
  uVar12 = 0;
  if (iVar8 != 0) {
    uVar12 = iVar14 / iVar8;
  }
  if (0 < (int)uVar9) {
    puVar19 = (undefined2 *)((long)param_10 + (long)(iVar11 + -1) * 2);
    iVar34 = 1 << (ulong)(param_16 & 0x1f);
    uVar7 = 0;
    if ((int)param_16 < 1) {
      uVar7 = -param_16;
    }
    if ((int)param_16 < 1) {
      iVar34 = 1;
    }
    uVar27 = (uint)(-1L << ((ulong)uVar7 & 0x3f));
    uVar13 = ~uVar27;
    uVar33 = (uint)((long)param_15 * (long)param_15 + 0x40000000U >> 0x1f);
    if (param_15 != 0) {
      uVar33 = 0;
    }
    iVar4 = (int)uVar13 >> 1;
    iVar23 = (int)uVar33 >> (uVar7 & 0x1f);
    if (iVar4 - ((int)uVar33 >> 0x1f) < (int)(uVar33 & (uVar27 ^ 0xffffffff))) {
      iVar23 = iVar23 + 1;
    }
    if (iVar23 < -0x7fff) {
      iVar23 = -0x8000;
    }
    pcVar30 = (char *)(param_3 + 1);
    uVar32 = (ulong)(uVar20 - 1) + 1;
    uVar17 = 0;
    uVar37 = uVar32 & 0x1fffffffe;
    if (0x7ffe < iVar23) {
      iVar23 = 0x7fff;
    }
    do {
      if (0 < iVar14) {
        if ((int)uVar20 < 1) {
          iVar36 = iVar14;
          do {
            *puVar19 = (short)iVar23;
            iVar36 = iVar36 + -1;
            puVar19 = puVar19 + iVar11;
          } while (iVar36 != 0);
        }
        else {
          iVar36 = 0;
          pcVar25 = (char *)(param_3 + uVar17 * (long)(int)uVar20);
          pcVar15 = param_5;
          do {
            iVar28 = 0;
            if (uVar20 - 1 == 0) {
              uVar33 = 0;
              pcVar18 = pcVar25;
LAB_0038a32c:
              iVar16 = uVar20 - uVar33;
              do {
                pcVar35 = pcVar15 + 1;
                iVar16 = iVar16 + -1;
                iVar28 = iVar28 + (*pcVar18 - param_19) * (int)*pcVar15;
                pcVar18 = pcVar18 + 1;
                pcVar15 = pcVar35;
              } while (iVar16 != 0);
            }
            else {
              iVar16 = 0;
              pcVar35 = pcVar15 + uVar37;
              pcVar15 = pcVar15 + 1;
              uVar21 = uVar37;
              pcVar18 = pcVar30;
              do {
                pbVar1 = (byte *)(pcVar18 + -1);
                cVar10 = *pcVar18;
                pcVar18 = pcVar18 + 2;
                uVar21 = uVar21 - 2;
                iVar28 = iVar28 + ((uint)*pbVar1 - param_19) * (uint)(byte)pcVar15[-1];
                iVar16 = iVar16 + (cVar10 - param_19) * (int)*pcVar15;
                pcVar15 = pcVar15 + 2;
              } while (uVar21 != 0);
              iVar28 = iVar16 + iVar28;
              uVar33 = (uint)uVar32 & 0xfffffffe;
              pcVar15 = pcVar35;
              pcVar18 = pcVar25 + uVar37;
              if (uVar32 != uVar37) goto LAB_0038a32c;
            }
            if (iVar28 * iVar34 == param_15) {
              lVar24 = (long)param_15 * (long)param_15;
              if (param_15 != -0x80000000) goto LAB_0038a378;
              uVar33 = 0x7fffffff;
            }
            else {
              lVar24 = (long)(iVar28 * iVar34) * (long)param_15;
LAB_0038a378:
              lVar22 = 0x40000000;
              if (lVar24 < 0) {
                lVar22 = -0x3fffffff;
              }
              uVar21 = lVar22 + lVar24;
              uVar6 = uVar21 + 0x7fffffff;
              if (-1 < (long)uVar21) {
                uVar6 = uVar21;
              }
              uVar33 = (uint)(uVar6 >> 0x1f);
            }
            iVar28 = (int)uVar33 >> (uVar7 & 0x1f);
            if (iVar4 - ((int)uVar33 >> 0x1f) < (int)(uVar33 & uVar13)) {
              iVar28 = iVar28 + 1;
            }
            if (iVar28 < -0x7fff) {
              iVar28 = -0x8000;
            }
            iVar36 = iVar36 + 1;
            if (0x7ffe < iVar28) {
              iVar28 = 0x7fff;
            }
            *puVar19 = (short)iVar28;
            puVar19 = puVar19 + iVar11;
            pcVar15 = pcVar35;
          } while (iVar36 != iVar14);
        }
      }
      pcVar30 = pcVar30 + (int)uVar20;
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar29);
    if (0 < (int)uVar9) {
      iVar34 = 0;
      lVar24 = param_13;
      do {
        thunk_FUN_003cce90(param_7,(void *)((long)param_10 + (long)iVar34 * 2),iVar11,iVar14,lVar24)
        ;
        lVar24 = lVar24 + (long)iVar14 * 4;
        uVar29 = uVar29 - 1;
        iVar34 = iVar34 + iVar11 * iVar14;
      } while (uVar29 != 0);
    }
  }
  uVar20 = uVar12 * uVar9;
  FUN_003c3e84(param_13,param_14,uVar20,iVar8);
  if (((param_9 != (int *)0x0) && (0 < (int)uVar9)) && (0 < (int)uVar12)) {
    uVar29 = (ulong)uVar12;
    lVar24 = 0;
    piVar31 = param_14;
    do {
      if (uVar12 < 8) {
        uVar17 = 0;
      }
      else {
        lVar22 = lVar24 * (int)uVar12;
        if ((param_9 + uVar12 <= param_14 + lVar22) || (param_14 + lVar22 + uVar29 <= param_9)) {
          lVar22 = 0;
          uVar32 = uVar29 & 0xfffffff8;
          do {
            puVar2 = (undefined8 *)((long)param_9 + lVar22);
            puVar3 = (undefined8 *)((long)piVar31 + lVar22);
            uVar38 = *puVar2;
            uVar40 = puVar2[3];
            uVar39 = puVar2[2];
            uVar32 = uVar32 - 8;
            lVar22 = lVar22 + 0x20;
            puVar3[1] = CONCAT44((int)((ulong)puVar3[1] >> 0x20) + (int)((ulong)puVar2[1] >> 0x20),
                                 (int)puVar3[1] + (int)puVar2[1]);
            *puVar3 = CONCAT44((int)((ulong)*puVar3 >> 0x20) + (int)((ulong)uVar38 >> 0x20),
                               (int)*puVar3 + (int)uVar38);
            puVar3[3] = CONCAT44((int)((ulong)puVar3[3] >> 0x20) + (int)((ulong)uVar40 >> 0x20),
                                 (int)puVar3[3] + (int)uVar40);
            puVar3[2] = CONCAT44((int)((ulong)puVar3[2] >> 0x20) + (int)((ulong)uVar39 >> 0x20),
                                 (int)puVar3[2] + (int)uVar39);
            uVar17 = uVar29 & 0xfffffff8;
            if (uVar32 == 0) goto joined_r0x0038a4e8;
          } while( true );
        }
        uVar17 = 0;
      }
      do {
        piVar31[uVar17] = piVar31[uVar17] + param_9[uVar17];
        uVar17 = uVar17 + 1;
joined_r0x0038a4e8:
      } while (uVar17 != uVar29);
      lVar24 = lVar24 + 1;
      piVar31 = piVar31 + (int)uVar12;
    } while ((uint)lVar24 != uVar9);
  }
  if (0 < (int)uVar20) {
    iVar8 = 1 << (ulong)(param_18 & 0x1f);
    uVar9 = 0;
    if ((int)param_18 < 1) {
      uVar9 = -param_18;
    }
    uVar12 = ~(uint)(-1L << ((ulong)uVar9 & 0x3f));
    if ((int)param_18 < 1) {
      iVar8 = 1;
    }
    uVar29 = (ulong)uVar20;
    if (param_17 == -0x80000000) {
      do {
        if ((int)((long)*param_14 * (long)iVar8) == -0x80000000) {
          uVar20 = 0x7fffffff;
        }
        else {
          lVar22 = (long)*param_14 * (long)iVar8 * -0x80000000;
          lVar24 = 0x40000000;
          if (lVar22 < 0) {
            lVar24 = -0x3fffffff;
          }
          uVar32 = lVar24 + lVar22;
          uVar17 = uVar32 + 0x7fffffff;
          if (-1 < (long)uVar32) {
            uVar17 = uVar32;
          }
          uVar20 = (uint)(uVar17 >> 0x1f);
        }
        iVar14 = ((int)uVar20 >> (uVar9 & 0x1f)) + param_20;
        if (((int)uVar12 >> 1) - ((int)uVar20 >> 0x1f) < (int)(uVar20 & uVar12)) {
          iVar14 = iVar14 + 1;
        }
        if (iVar14 < -0x7f) {
          iVar14 = -0x80;
        }
        if (0x7e < iVar14) {
          iVar14 = 0x7f;
        }
        uVar29 = uVar29 - 1;
        *param_12 = (char)iVar14;
        param_14 = param_14 + 1;
        param_12 = param_12 + 1;
      } while (uVar29 != 0);
    }
    else {
      do {
        lVar24 = (long)param_17;
        if ((int)((long)*param_14 * (long)iVar8) != param_17) {
          lVar24 = (long)*param_14 * (long)iVar8;
        }
        lVar24 = lVar24 * param_17;
        lVar22 = 0x40000000;
        if (lVar24 < 0) {
          lVar22 = -0x3fffffff;
        }
        uVar32 = lVar22 + lVar24;
        uVar17 = uVar32 + 0x7fffffff;
        if (-1 < (long)uVar32) {
          uVar17 = uVar32;
        }
        uVar20 = (uint)(uVar17 >> 0x1f);
        iVar14 = ((int)uVar20 >> (uVar9 & 0x1f)) + param_20;
        if (((int)uVar12 >> 1) - ((int)uVar20 >> 0x1f) < (int)(uVar20 & uVar12)) {
          iVar14 = iVar14 + 1;
        }
        if (iVar14 < -0x7f) {
          iVar14 = -0x80;
        }
        if (0x7e < iVar14) {
          iVar14 = 0x7f;
        }
        uVar29 = uVar29 - 1;
        *param_12 = (char)iVar14;
        param_12 = param_12 + 1;
        param_14 = param_14 + 1;
      } while (uVar29 != 0);
    }
  }
  return;
}

