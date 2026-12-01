// rea decompile_all
// name: FUN_002bdf00
// address: 0x2bdf00
// body: available
// range: 0x2bdf00-0x2be17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bdf00(float param_1,float param_2,long param_3,ulong param_4,uint *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  int *piVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  
  uVar20 = *param_5;
  uVar9 = (ulong)uVar20;
  if (param_4 != 0) {
    if ((int)uVar20 < 6) {
      iVar19 = param_5[3] * param_5[2] * param_5[4] * param_5[5];
      param_5 = param_5 + 6;
    }
    else {
      piVar10 = *(int **)(param_5 + 2);
      param_5 = (uint *)(piVar10 + 4);
      iVar19 = piVar10[1] * *piVar10 * piVar10[2] * piVar10[3];
    }
    if (iVar19 < 1) {
      return;
    }
    uVar20 = *param_5;
    uVar9 = (ulong)uVar20;
    if ((int)uVar20 < 1) {
      return;
    }
    lVar15 = 0;
    lVar16 = param_3;
    do {
      if (uVar20 < 4) {
        uVar17 = 0;
      }
      else {
        lVar18 = lVar15 * (int)uVar20;
        if ((param_4 + uVar9 * 4 <= (ulong)(param_3 + lVar18 * 4)) ||
           (param_3 + (lVar18 + uVar9) * 4 <= param_4)) {
          lVar18 = 0;
          uVar12 = uVar9 & 0xfffffffc;
          do {
            pfVar14 = (float *)(lVar16 + lVar18);
            uVar5 = ((undefined8 *)(param_4 + lVar18))[1];
            uVar3 = *(undefined8 *)(param_4 + lVar18);
            uVar12 = uVar12 - 4;
            fVar28 = *pfVar14 + (float)uVar3;
            fVar29 = pfVar14[1] + (float)((ulong)uVar3 >> 0x20);
            fVar31 = pfVar14[2] + (float)uVar5;
            fVar32 = pfVar14[3] + (float)((ulong)uVar5 >> 0x20);
            fVar28 = (float)((uint)fVar28 ^
                            ((uint)fVar28 ^ (uint)param_1) & -(uint)(fVar28 < param_1));
            fVar29 = (float)((uint)fVar29 ^
                            ((uint)fVar29 ^ (uint)param_1) & -(uint)(fVar29 < param_1));
            fVar31 = (float)((uint)fVar31 ^
                            ((uint)fVar31 ^ (uint)param_1) & -(uint)(fVar31 < param_1));
            fVar32 = (float)((uint)fVar32 ^
                            ((uint)fVar32 ^ (uint)param_1) & -(uint)(fVar32 < param_1));
            puVar11 = (uint *)(lVar16 + lVar18);
            puVar11[2] = (uint)fVar31 ^ ((uint)fVar31 ^ (uint)param_2) & -(uint)(param_2 < fVar31);
            puVar11[3] = (uint)fVar32 ^ ((uint)fVar32 ^ (uint)param_2) & -(uint)(param_2 < fVar32);
            *puVar11 = (uint)fVar28 ^ ((uint)fVar28 ^ (uint)param_2) & -(uint)(param_2 < fVar28);
            puVar11[1] = (uint)fVar29 ^ ((uint)fVar29 ^ (uint)param_2) & -(uint)(param_2 < fVar29);
            lVar18 = lVar18 + 0x10;
            uVar17 = uVar9 & 0xfffffffc;
            if (uVar12 == 0) goto joined_r0x002be02c;
          } while( true );
        }
        uVar17 = 0;
      }
      do {
        lVar18 = uVar17 * 4;
        fVar29 = *(float *)(lVar16 + lVar18) + *(float *)(param_4 + lVar18);
        fVar28 = param_1;
        if (param_1 <= fVar29) {
          fVar28 = fVar29;
        }
        fVar29 = param_2;
        if (fVar28 <= param_2) {
          fVar29 = fVar28;
        }
        *(float *)(lVar16 + lVar18) = fVar29;
        uVar17 = uVar17 + 1;
joined_r0x002be02c:
      } while (uVar17 != uVar9);
      lVar15 = lVar15 + 1;
      lVar16 = lVar16 + (long)(int)uVar20 * 4;
    } while ((int)lVar15 != iVar19);
    return;
  }
  if ((int)uVar20 < 6) {
    if (0 < (int)uVar20) {
      param_5 = param_5 + 2;
      goto joined_r0x002be074;
    }
    uVar9 = 1;
  }
  else {
    param_5 = *(uint **)(param_5 + 2);
joined_r0x002be074:
    if (uVar20 < 8) {
      uVar17 = 0;
      uVar20 = 1;
LAB_002be0c0:
      lVar15 = uVar9 - uVar17;
      puVar11 = param_5 + uVar17;
      do {
        lVar15 = lVar15 + -1;
        uVar20 = *puVar11 * uVar20;
        puVar11 = puVar11 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar17 = uVar9 & 0xfffffff8;
      puVar11 = param_5 + 4;
      iVar19 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      uVar12 = uVar17;
      do {
        puVar1 = puVar11 + -4;
        puVar6 = puVar11 + -3;
        puVar7 = puVar11 + -2;
        puVar8 = puVar11 + -1;
        puVar2 = puVar11 + 2;
        uVar3 = *(undefined8 *)puVar11;
        uVar12 = uVar12 - 8;
        puVar11 = puVar11 + 8;
        iVar19 = *puVar1 * iVar19;
        iVar21 = *puVar6 * iVar21;
        iVar22 = *puVar7 * iVar22;
        iVar23 = *puVar8 * iVar23;
        iVar24 = (int)uVar3 * iVar24;
        iVar25 = (int)((ulong)uVar3 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar2 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar27;
      } while (uVar12 != 0);
      uVar20 = iVar24 * iVar19 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
      if (uVar17 != uVar9) goto LAB_002be0c0;
    }
    if ((int)uVar20 < 1) {
      return;
    }
    uVar9 = (ulong)uVar20;
    if (3 < uVar20) {
      uVar12 = uVar9 & 0xfffffffc;
      puVar13 = (ulong *)(param_3 + 8);
      uVar17 = uVar12;
      do {
        uVar30 = puVar13[-1];
        uVar4 = *puVar13;
        uVar17 = uVar17 - 4;
        uVar30 = uVar30 ^ (uVar30 ^ CONCAT44(param_1,param_1)) &
                          CONCAT44(-(uint)((float)(uVar30 >> 0x20) < param_1),
                                   -(uint)((float)uVar30 < param_1));
        uVar4 = uVar4 ^ (uVar4 ^ CONCAT44(param_1,param_1)) &
                        CONCAT44(-(uint)((float)(uVar4 >> 0x20) < param_1),
                                 -(uint)((float)uVar4 < param_1));
        puVar13[-1] = uVar30 ^ (uVar30 ^ CONCAT44(param_2,param_2)) &
                               CONCAT44(-(uint)(param_2 < (float)(uVar30 >> 0x20)),
                                        -(uint)(param_2 < (float)uVar30));
        *puVar13 = uVar4 ^ (uVar4 ^ CONCAT44(param_2,param_2)) &
                           CONCAT44(-(uint)(param_2 < (float)(uVar4 >> 0x20)),
                                    -(uint)(param_2 < (float)uVar4));
        puVar13 = puVar13 + 2;
      } while (uVar17 != 0);
      if (uVar12 == uVar9) {
        return;
      }
      goto LAB_002be154;
    }
  }
  uVar12 = 0;
LAB_002be154:
  lVar15 = uVar9 - uVar12;
  pfVar14 = (float *)(param_3 + uVar12 * 4);
  do {
    fVar28 = param_1;
    if (param_1 <= *pfVar14) {
      fVar28 = *pfVar14;
    }
    fVar29 = param_2;
    if (fVar28 <= param_2) {
      fVar29 = fVar28;
    }
    lVar15 = lVar15 + -1;
    *pfVar14 = fVar29;
    pfVar14 = pfVar14 + 1;
  } while (lVar15 != 0);
  return;
}

