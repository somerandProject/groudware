// rea decompile_all
// name: FUN_00352770
// address: 0x352770
// body: available
// range: 0x352770-0x352a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00352770(undefined8 param_1,long param_2,uint param_3,ulong param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int *param_11,ulong param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  float *pfVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if ((int)param_6 < 1) {
    uVar21 = 1;
LAB_00352800:
    uVar7 = 0;
LAB_00352804:
    do {
      lVar10 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(param_4 + lVar10) = 0;
      *(undefined4 *)(param_12 + lVar10) = 0;
    } while (uVar21 != uVar7);
  }
  else {
    uVar7 = (ulong)param_6;
    uVar21 = 1;
    piVar9 = param_5;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (long)*piVar9;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar21;
      if (SUB168(auVar1 * auVar3,8) != 0) {
        return 0;
      }
      uVar21 = uVar21 * (long)*piVar9;
      uVar7 = uVar7 - 1;
      piVar9 = piVar9 + 1;
    } while (uVar7 != 0);
    if (uVar21 != 0) {
      if ((uVar21 < 8) || ((param_4 < param_12 + uVar21 * 4 && (param_12 < param_4 + uVar21 * 4))))
      goto LAB_00352800;
      uVar7 = uVar21 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(param_4 + 0x10);
      puVar14 = (undefined8 *)(param_12 + 0x10);
      uVar17 = uVar7;
      do {
        puVar12[-1] = 0;
        puVar12[-2] = 0;
        puVar12[1] = 0;
        *puVar12 = 0;
        puVar14[-1] = 0;
        puVar14[-2] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        puVar12 = puVar12 + 4;
        uVar17 = uVar17 - 8;
        puVar14 = puVar14 + 4;
      } while (uVar17 != 0);
      if (uVar21 == uVar7) goto LAB_0035281c;
      goto LAB_00352804;
    }
  }
LAB_0035281c:
  if ((param_3 == 0) || (param_8 < 1)) {
    uVar7 = FUN_00352a90(param_1,param_2,param_5,param_3,param_6,param_11,0,param_10,param_12);
    if ((uVar7 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar18 = (param_3 & *param_7 >> 0x1f) + *param_7;
    if (iVar18 < 0) {
      return 0;
    }
    if ((int)param_3 <= iVar18) {
      return 0;
    }
    lVar10 = 0;
    uVar20 = 0;
    do {
      if ((int)uVar20 < 1) {
LAB_003528a0:
        param_11[(int)uVar20] = iVar18;
        uVar20 = uVar20 + 1;
      }
      else if (*param_11 != iVar18) {
        lVar19 = (long)(int)uVar20;
        piVar9 = param_11;
        if (lVar19 < 2) {
          lVar19 = 1;
        }
        do {
          piVar9 = piVar9 + 1;
          lVar19 = lVar19 + -1;
          if (lVar19 == 0) goto LAB_003528a0;
        } while (*piVar9 != iVar18);
      }
      lVar10 = lVar10 + 1;
    } while (((lVar10 != param_8) &&
             (iVar18 = (param_3 & param_7[lVar10] >> 0x1f) + param_7[lVar10], -1 < iVar18)) &&
            (iVar18 < (int)param_3));
    if ((lVar10 < param_8) ||
       (uVar7 = FUN_00352a90(param_1,param_2,param_5,param_3,param_6,param_11,uVar20,param_10,
                             param_12), (uVar7 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar20) {
      uVar7 = 1;
      uVar15 = (ulong)*(int *)(param_2 + (long)*param_11 * 4);
      uVar8 = (ulong)uVar20;
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar7 = uVar7 * uVar15;
        if (uVar8 == uVar13) {
          bVar6 = uVar13 < uVar8;
          goto joined_r0x0035297c;
        }
        uVar15 = (ulong)*(int *)(param_2 + (long)param_11[uVar13] * 4);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar7;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar15;
        uVar17 = uVar13 + 1;
      } while (SUB168(auVar2 * auVar4,8) == 0);
      bVar6 = uVar13 < uVar8;
      goto LAB_003529d8;
    }
  }
  bVar6 = false;
  uVar7 = 1;
joined_r0x0035297c:
  if (((uVar21 != 0) && (uVar7 != 0)) && (bVar6 == false)) {
    fVar22 = (float)uVar7;
    if ((uVar21 < 8) || ((param_4 < param_12 + uVar21 * 4 && (param_12 < param_4 + uVar21 * 4)))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar21 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(param_12 + 0x10);
      puVar14 = (undefined8 *)(param_4 + 0x10);
      uVar17 = uVar7;
      do {
        puVar5 = puVar12 + -1;
        uVar23 = puVar12[-2];
        uVar25 = puVar12[1];
        uVar24 = *puVar12;
        puVar12 = puVar12 + 4;
        uVar17 = uVar17 - 8;
        puVar14[-1] = CONCAT44((float)((ulong)*puVar5 >> 0x20) / fVar22,(float)*puVar5 / fVar22);
        puVar14[-2] = CONCAT44((float)((ulong)uVar23 >> 0x20) / fVar22,(float)uVar23 / fVar22);
        puVar14[1] = CONCAT44((float)((ulong)uVar25 >> 0x20) / fVar22,(float)uVar25 / fVar22);
        *puVar14 = CONCAT44((float)((ulong)uVar24 >> 0x20) / fVar22,(float)uVar24 / fVar22);
        puVar14 = puVar14 + 4;
      } while (uVar17 != 0);
      if (uVar21 == uVar7) goto LAB_003529d8;
    }
    lVar10 = uVar21 - uVar7;
    pfVar11 = (float *)(param_4 + uVar7 * 4);
    pfVar16 = (float *)(param_12 + uVar7 * 4);
    do {
      lVar10 = lVar10 + -1;
      *pfVar11 = *pfVar16 / fVar22;
      pfVar11 = pfVar11 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar10 != 0);
  }
LAB_003529d8:
  return bVar6 ^ 1;
}

