// rea decompile_all
// name: FUN_003506d8
// address: 0x3506d8
// body: available
// range: 0x3506d8-0x35096f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003506d8(undefined8 param_1,long param_2,uint param_3,long *param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int *param_11,long *param_12)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  
  if ((int)param_6 < 1) {
    uVar19 = 1;
LAB_00350764:
    uVar7 = 0;
    do {
      *(undefined4 *)((long)param_4 + uVar7 * 4) = 0;
      param_12[uVar7] = 0;
      uVar7 = uVar7 + 1;
LAB_003507a8:
    } while (uVar19 != uVar7);
  }
  else {
    uVar7 = (ulong)param_6;
    uVar19 = 1;
    piVar8 = param_5;
    do {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (long)*piVar8;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar19;
      if (SUB168(auVar2 * auVar4,8) != 0) {
        return 0;
      }
      uVar19 = uVar19 * (long)*piVar8;
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 != 0);
    if (uVar19 != 0) {
      if ((3 < uVar19) &&
         ((param_12 + uVar19 <= param_4 || ((long *)((long)param_4 + uVar19 * 4) <= param_12)))) {
        uVar7 = uVar19 & 0xfffffffffffffffc;
        plVar9 = param_4 + 1;
        plVar12 = param_12 + 2;
        uVar14 = uVar7;
        do {
          plVar9[-1] = 0;
          *plVar9 = 0;
          plVar12[-1] = 0;
          plVar12[-2] = 0;
          plVar12[1] = 0;
          *plVar12 = 0;
          plVar9 = plVar9 + 2;
          uVar14 = uVar14 - 4;
          plVar12 = plVar12 + 4;
          if (uVar14 == 0) goto LAB_003507a8;
        } while( true );
      }
      goto LAB_00350764;
    }
  }
  if ((param_3 == 0) || (param_8 < 1)) {
    uVar7 = FUN_00352ce4(param_1,param_2,param_5,param_3,param_6,param_11,0,param_10,param_12);
    if ((uVar7 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar16 = (param_3 & *param_7 >> 0x1f) + *param_7;
    if (iVar16 < 0) {
      return 0;
    }
    if ((int)param_3 <= iVar16) {
      return 0;
    }
    lVar10 = 0;
    uVar18 = 0;
    do {
      if ((int)uVar18 < 1) {
LAB_00350834:
        param_11[(int)uVar18] = iVar16;
        uVar18 = uVar18 + 1;
      }
      else if (*param_11 != iVar16) {
        lVar17 = (long)(int)uVar18;
        piVar8 = param_11;
        if (lVar17 < 2) {
          lVar17 = 1;
        }
        do {
          piVar8 = piVar8 + 1;
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) goto LAB_00350834;
        } while (*piVar8 != iVar16);
      }
      lVar10 = lVar10 + 1;
    } while (((lVar10 != param_8) &&
             (iVar16 = (param_3 & param_7[lVar10] >> 0x1f) + param_7[lVar10], -1 < iVar16)) &&
            (iVar16 < (int)param_3));
    if ((lVar10 < param_8) ||
       (uVar7 = FUN_00352ce4(param_1,param_2,param_5,param_3,param_6,param_11,uVar18,param_10,
                             param_12), (uVar7 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar18) {
      uVar11 = (ulong)uVar18;
      uVar15 = (ulong)*(int *)(param_2 + (long)*param_11 * 4);
      uVar7 = 1;
      uVar14 = 1;
      do {
        uVar13 = uVar14;
        uVar7 = uVar7 * uVar15;
        if (uVar11 == uVar13) {
          bVar6 = uVar13 < uVar11;
          goto joined_r0x00350910;
        }
        uVar15 = (ulong)*(int *)(param_2 + (long)param_11[uVar13] * 4);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar7;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar15;
        uVar14 = uVar13 + 1;
      } while (SUB168(auVar3 * auVar5,8) == 0);
      bVar6 = uVar13 < uVar11;
      goto LAB_00350930;
    }
  }
  bVar6 = false;
  uVar7 = 1;
joined_r0x00350910:
  if (((uVar19 != 0) && (uVar7 != 0)) && (bVar6 == false)) {
    do {
      uVar19 = uVar19 - 1;
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = (undefined4)(*param_12 / (long)uVar7);
      }
      *(undefined4 *)param_4 = uVar1;
      param_4 = (long *)((long)param_4 + 4);
      param_12 = param_12 + 1;
    } while (uVar19 != 0);
  }
LAB_00350930:
  return bVar6 ^ 1;
}

