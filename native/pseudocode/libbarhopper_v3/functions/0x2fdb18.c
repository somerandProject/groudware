// rea decompile_all
// name: FUN_002fdb18
// address: 0x2fdb18
// body: available
// range: 0x2fdb18-0x2fdf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdb18(long param_1,long param_2,undefined8 param_3,long param_4,int *param_5,
                 long param_6,undefined8 param_7,float *param_8,uint *param_9,float *param_10)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  float *pfVar21;
  long lVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  float fVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  fVar38 = *(float *)(param_2 + 0x1c);
  fVar39 = *(float *)(param_2 + 0x20);
  uVar10 = *param_9;
  uVar11 = (ulong)uVar10;
  if ((int)uVar10 < 6) {
    if (0 < (int)uVar10) {
      puVar12 = param_9 + 2;
      goto joined_r0x002fdb7c;
    }
    uVar25 = 1;
  }
  else {
    puVar12 = *(uint **)(param_9 + 2);
joined_r0x002fdb7c:
    if (uVar10 < 8) {
      uVar13 = 0;
      uVar25 = 1;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      puVar6 = puVar12 + 4;
      iVar24 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      uVar18 = uVar13;
      do {
        puVar1 = puVar6 + -4;
        puVar4 = puVar6 + -2;
        puVar5 = puVar6 + 2;
        uVar34 = *(undefined8 *)puVar6;
        uVar18 = uVar18 - 8;
        puVar6 = puVar6 + 8;
        iVar24 = (int)*(undefined8 *)puVar1 * iVar24;
        iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
        iVar28 = (int)*(undefined8 *)puVar4 * iVar28;
        iVar29 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar29;
        iVar30 = (int)uVar34 * iVar30;
        iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
        iVar32 = (int)*(undefined8 *)puVar5 * iVar32;
        iVar33 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar33;
      } while (uVar18 != 0);
      uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
      if (uVar13 == uVar11) goto LAB_002fdbe8;
    }
    lVar14 = uVar11 - uVar13;
    puVar12 = puVar12 + uVar13;
    do {
      lVar14 = lVar14 + -1;
      uVar25 = *puVar12 * uVar25;
      puVar12 = puVar12 + 1;
    } while (lVar14 != 0);
  }
LAB_002fdbe8:
  iVar24 = *param_5;
  param_9 = param_9 + 2;
  puVar12 = *(uint **)param_9;
  if ((int)uVar10 < 6) {
    puVar12 = param_9;
  }
  if ((int)uVar10 < 1) {
    uVar8 = 1;
  }
  else {
    uVar18 = (long)(int)uVar10 - 1U & 0xffffffff;
    if (uVar10 == 1) {
      uVar19 = 0;
      uVar8 = 1;
    }
    else {
      uVar13 = 0;
      uVar19 = uVar11 & 0xfffffffe;
      puVar6 = puVar12 + 1;
      iVar27 = 1;
      iVar28 = 1;
      uVar7 = uVar18;
      do {
        if (uVar7 == 0) {
          uVar8 = 1;
          if ((uVar13 | 1) != uVar18) goto LAB_002fdc48;
LAB_002fdc90:
          uVar9 = 1;
        }
        else {
          uVar8 = puVar6[-1];
          if ((uVar13 | 1) == uVar18) goto LAB_002fdc90;
LAB_002fdc48:
          uVar9 = *puVar6;
        }
        uVar13 = uVar13 + 2;
        iVar27 = uVar8 * iVar27;
        iVar28 = uVar9 * iVar28;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 2;
      } while (uVar13 != uVar19);
      uVar8 = iVar28 * iVar27;
      if (uVar19 == uVar11) goto LAB_002fdca4;
    }
    lVar22 = uVar11 - uVar19;
    puVar12 = puVar12 + uVar19;
    lVar14 = uVar18 - uVar19;
    do {
      if (lVar14 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = *puVar12;
      }
      uVar8 = uVar9 * uVar8;
      lVar22 = lVar22 + -1;
      puVar12 = puVar12 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar22 != 0);
  }
LAB_002fdca4:
  param_5 = param_5 + 2;
  lVar14 = *(long *)(param_1 + 0x10);
  puVar12 = *(uint **)param_9;
  if ((int)uVar10 < 6) {
    puVar12 = param_9;
  }
  piVar15 = *(int **)param_5;
  if (iVar24 < 6) {
    piVar15 = param_5;
  }
  uVar9 = *(uint *)((long)piVar15 +
                   (-(ulong)(iVar24 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar24 - 2U) << 2))
  ;
  piVar15 = *(int **)param_5;
  if (iVar24 < 6) {
    piVar15 = param_5;
  }
  uVar3 = *(uint *)(lVar14 + 4);
  lVar22 = *(long *)(lVar14 + 0x20);
  lVar14 = *(long *)(lVar14 + 0x28);
  iVar24 = *(int *)((long)piVar15 +
                   (-(ulong)(iVar24 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar24 - 1U) << 2))
  ;
  uVar2 = puVar12[(long)(int)uVar10 - 1U];
  if ((int)uVar9 <= (int)puVar12[(long)(int)uVar10 - 1U]) {
    uVar2 = uVar9;
  }
  if (0 < (int)uVar25) {
    memset(param_10,0,(ulong)uVar25 << 2);
  }
  if (0 < (int)uVar8) {
    if (0 < (int)uVar3) {
      uVar10 = 0;
      do {
        iVar27 = *(int *)(lVar22 + 4);
        uVar11 = 0;
        do {
          uVar18 = uVar11 + 1;
          piVar15 = (int *)(lVar22 + uVar18 * 4 + 4);
          iVar28 = *piVar15;
          if (iVar27 < iVar28) {
            iVar29 = uVar10 * uVar2 + (int)uVar11;
            fVar26 = param_10[iVar29];
            lVar16 = (long)iVar27;
            do {
              lVar20 = lVar16 * 4;
              lVar16 = lVar16 + 1;
              fVar26 = fVar26 + *(float *)(param_6 + lVar20) *
                                *(float *)(param_4 +
                                          (long)(int)(*(int *)(lVar14 + 4 + lVar20) +
                                                     uVar10 * iVar24) * 4);
              param_10[iVar29] = fVar26;
              iVar28 = *piVar15;
            } while (lVar16 < iVar28);
          }
          iVar27 = iVar28;
          uVar11 = uVar18;
        } while (uVar18 != uVar3);
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar8);
      if ((int)uVar8 < 1) {
        return;
      }
    }
    if (0 < (int)uVar2) {
      uVar18 = (ulong)uVar2;
      uVar11 = 0;
      uVar13 = uVar18 & 0xfffffffc;
      pfVar17 = param_10;
      do {
        if (param_8 == (float *)0x0) {
          if (3 < uVar2) {
            uVar7 = uVar13;
            pfVar21 = pfVar17;
            do {
              uVar7 = uVar7 - 4;
              fVar26 = *pfVar21 + 0.0;
              fVar35 = pfVar21[1] + 0.0;
              fVar36 = pfVar21[2] + 0.0;
              fVar37 = pfVar21[3] + 0.0;
              fVar26 = (float)((uint)fVar26 ^
                              ((uint)fVar26 ^ (uint)fVar38) & -(uint)(fVar26 < fVar38));
              fVar35 = (float)((uint)fVar35 ^
                              ((uint)fVar35 ^ (uint)fVar38) & -(uint)(fVar35 < fVar38));
              fVar36 = (float)((uint)fVar36 ^
                              ((uint)fVar36 ^ (uint)fVar38) & -(uint)(fVar36 < fVar38));
              fVar37 = (float)((uint)fVar37 ^
                              ((uint)fVar37 ^ (uint)fVar38) & -(uint)(fVar37 < fVar38));
              pfVar21[2] = (float)((uint)fVar36 ^
                                  ((uint)fVar36 ^ (uint)fVar39) & -(uint)(fVar39 < fVar36));
              pfVar21[3] = (float)((uint)fVar37 ^
                                  ((uint)fVar37 ^ (uint)fVar39) & -(uint)(fVar39 < fVar37));
              *pfVar21 = (float)((uint)fVar26 ^
                                ((uint)fVar26 ^ (uint)fVar39) & -(uint)(fVar39 < fVar26));
              pfVar21[1] = (float)((uint)fVar35 ^
                                  ((uint)fVar35 ^ (uint)fVar39) & -(uint)(fVar39 < fVar35));
              pfVar21 = pfVar21 + 4;
            } while (uVar7 != 0);
            uVar7 = uVar13;
            if (uVar13 == uVar18) goto LAB_002fde44;
          }
          else {
            uVar7 = 0;
          }
          do {
            uVar19 = uVar7 + 1;
            fVar26 = fVar38;
            if (fVar38 <= pfVar17[uVar7] + 0.0) {
              fVar26 = pfVar17[uVar7] + 0.0;
            }
            fVar35 = fVar39;
            if (fVar26 <= fVar39) {
              fVar35 = fVar26;
            }
            pfVar17[uVar7] = fVar35;
            uVar7 = uVar19;
          } while (uVar18 != uVar19);
        }
        else {
          if (3 < uVar2) {
            if ((param_10 + uVar11 * uVar18 < param_8 + uVar18) &&
               (param_8 < param_10 + uVar11 * uVar18 + uVar18)) {
              uVar7 = 0;
            }
            else {
              uVar7 = uVar13;
              pfVar21 = param_8;
              pfVar23 = pfVar17;
              do {
                uVar7 = uVar7 - 4;
                fVar26 = *pfVar23 + (float)*(undefined8 *)pfVar21;
                fVar35 = pfVar23[1] + (float)((ulong)*(undefined8 *)pfVar21 >> 0x20);
                fVar36 = pfVar23[2] + (float)*(undefined8 *)(pfVar21 + 2);
                fVar37 = pfVar23[3] + (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20);
                fVar26 = (float)((uint)fVar26 ^
                                ((uint)fVar26 ^ (uint)fVar38) & -(uint)(fVar26 < fVar38));
                fVar35 = (float)((uint)fVar35 ^
                                ((uint)fVar35 ^ (uint)fVar38) & -(uint)(fVar35 < fVar38));
                fVar36 = (float)((uint)fVar36 ^
                                ((uint)fVar36 ^ (uint)fVar38) & -(uint)(fVar36 < fVar38));
                fVar37 = (float)((uint)fVar37 ^
                                ((uint)fVar37 ^ (uint)fVar38) & -(uint)(fVar37 < fVar38));
                pfVar23[2] = (float)((uint)fVar36 ^
                                    ((uint)fVar36 ^ (uint)fVar39) & -(uint)(fVar39 < fVar36));
                pfVar23[3] = (float)((uint)fVar37 ^
                                    ((uint)fVar37 ^ (uint)fVar39) & -(uint)(fVar39 < fVar37));
                *pfVar23 = (float)((uint)fVar26 ^
                                  ((uint)fVar26 ^ (uint)fVar39) & -(uint)(fVar39 < fVar26));
                pfVar23[1] = (float)((uint)fVar35 ^
                                    ((uint)fVar35 ^ (uint)fVar39) & -(uint)(fVar39 < fVar35));
                pfVar21 = pfVar21 + 4;
                pfVar23 = pfVar23 + 4;
              } while (uVar7 != 0);
              uVar7 = uVar13;
              if (uVar13 == uVar18) goto LAB_002fde44;
            }
          }
          else {
            uVar7 = 0;
          }
          do {
            uVar19 = uVar7 + 1;
            fVar26 = fVar38;
            if (fVar38 <= pfVar17[uVar7] + param_8[uVar7]) {
              fVar26 = pfVar17[uVar7] + param_8[uVar7];
            }
            fVar35 = fVar39;
            if (fVar26 <= fVar39) {
              fVar35 = fVar26;
            }
            pfVar17[uVar7] = fVar35;
            uVar7 = uVar19;
          } while (uVar18 != uVar19);
        }
LAB_002fde44:
        uVar11 = uVar11 + 1;
        pfVar17 = pfVar17 + uVar18;
      } while (uVar11 != uVar8);
    }
  }
  return;
}

