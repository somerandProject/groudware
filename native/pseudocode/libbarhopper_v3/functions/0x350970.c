// rea decompile_all
// name: FUN_00350970
// address: 0x350970
// body: available
// range: 0x350970-0x350c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00350970(undefined8 param_1,long param_2,uint param_3,long *param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int *param_11,long *param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  
  if ((int)param_6 < 1) {
    uVar18 = 1;
LAB_00350a00:
    uVar6 = 0;
LAB_00350a04:
    do {
      uVar14 = uVar6 + 1;
      param_4[uVar6] = 0;
      param_12[uVar6] = 0;
      uVar6 = uVar14;
    } while (uVar18 != uVar14);
  }
  else {
    uVar6 = (ulong)param_6;
    uVar18 = 1;
    piVar7 = param_5;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (long)*piVar7;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar18;
      if (SUB168(auVar1 * auVar3,8) != 0) {
        return 0;
      }
      uVar18 = uVar18 * (long)*piVar7;
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 != 0);
    if (uVar18 != 0) {
      if ((uVar18 < 4) || ((param_4 < param_12 + uVar18 && (param_12 < param_4 + uVar18))))
      goto LAB_00350a00;
      uVar6 = uVar18 & 0xfffffffffffffffc;
      plVar10 = param_4 + 2;
      plVar12 = param_12 + 2;
      uVar14 = uVar6;
      do {
        plVar10[-1] = 0;
        plVar10[-2] = 0;
        plVar10[1] = 0;
        *plVar10 = 0;
        plVar12[-1] = 0;
        plVar12[-2] = 0;
        plVar12[1] = 0;
        *plVar12 = 0;
        plVar10 = plVar10 + 4;
        uVar14 = uVar14 - 4;
        plVar12 = plVar12 + 4;
      } while (uVar14 != 0);
      if (uVar18 == uVar6) goto LAB_00350a1c;
      goto LAB_00350a04;
    }
  }
LAB_00350a1c:
  if ((param_3 == 0) || (param_8 < 1)) {
    uVar6 = FUN_00352f38(param_1,param_2,param_5,param_3,param_6,param_11,0,param_10,param_12);
    if ((uVar6 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar15 = (param_3 & *param_7 >> 0x1f) + *param_7;
    if (iVar15 < 0) {
      return 0;
    }
    if ((int)param_3 <= iVar15) {
      return 0;
    }
    lVar8 = 0;
    uVar17 = 0;
    do {
      if ((int)uVar17 < 1) {
LAB_00350aa0:
        param_11[(int)uVar17] = iVar15;
        uVar17 = uVar17 + 1;
      }
      else if (*param_11 != iVar15) {
        lVar16 = (long)(int)uVar17;
        piVar7 = param_11;
        if (lVar16 < 2) {
          lVar16 = 1;
        }
        do {
          piVar7 = piVar7 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) goto LAB_00350aa0;
        } while (*piVar7 != iVar15);
      }
      lVar8 = lVar8 + 1;
    } while (((lVar8 != param_8) &&
             (iVar15 = (param_3 & param_7[lVar8] >> 0x1f) + param_7[lVar8], -1 < iVar15)) &&
            (iVar15 < (int)param_3));
    if ((lVar8 < param_8) ||
       (uVar6 = FUN_00352f38(param_1,param_2,param_5,param_3,param_6,param_11,uVar17,param_10,
                             param_12), (uVar6 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar17) {
      uVar9 = (ulong)uVar17;
      uVar13 = (ulong)*(int *)(param_2 + (long)*param_11 * 4);
      uVar6 = 1;
      uVar14 = 1;
      do {
        uVar11 = uVar14;
        uVar6 = uVar6 * uVar13;
        if (uVar9 == uVar11) {
          bVar5 = uVar11 < uVar9;
          goto joined_r0x00350b7c;
        }
        uVar13 = (ulong)*(int *)(param_2 + (long)param_11[uVar11] * 4);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar6;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar13;
        uVar14 = uVar11 + 1;
      } while (SUB168(auVar2 * auVar4,8) == 0);
      bVar5 = uVar11 < uVar9;
      goto LAB_00350b9c;
    }
  }
  bVar5 = false;
  uVar6 = 1;
joined_r0x00350b7c:
  if (((uVar18 != 0) && (uVar6 != 0)) && (bVar5 == false)) {
    do {
      uVar18 = uVar18 - 1;
      lVar8 = 0;
      if (uVar6 != 0) {
        lVar8 = *param_12 / (long)uVar6;
      }
      *param_4 = lVar8;
      param_4 = param_4 + 1;
      param_12 = param_12 + 1;
    } while (uVar18 != 0);
  }
LAB_00350b9c:
  return bVar5 ^ 1;
}

