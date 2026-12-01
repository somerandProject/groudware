// rea decompile_all
// name: FUN_00353edc
// address: 0x353edc
// body: available
// range: 0x353edc-0x354173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00353edc(undefined8 param_1,long param_2,uint param_3,int *param_4,int *param_5,
                 uint param_6,int *param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int *param_11,int *param_12)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  
  if ((int)param_6 < 1) {
    uVar18 = 1;
LAB_00353f68:
    uVar7 = 0;
    do {
      *(undefined2 *)((long)param_4 + uVar7 * 2) = 0;
      param_12[uVar7] = 0;
      uVar7 = uVar7 + 1;
LAB_00353fac:
    } while (uVar18 != uVar7);
  }
  else {
    uVar7 = (ulong)param_6;
    uVar18 = 1;
    piVar8 = param_5;
    do {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = (long)*piVar8;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar18;
      if (SUB168(auVar2 * auVar4,8) != 0) {
        return 0;
      }
      uVar18 = uVar18 * (long)*piVar8;
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 != 0);
    if (uVar18 != 0) {
      if ((7 < uVar18) &&
         ((param_12 + uVar18 <= param_4 || ((int *)((long)param_4 + uVar18 * 2) <= param_12)))) {
        uVar7 = uVar18 & 0xfffffffffffffff8;
        piVar8 = param_4 + 2;
        piVar11 = param_12 + 4;
        uVar13 = uVar7;
        do {
          piVar8[-2] = 0;
          piVar8[-1] = 0;
          piVar8[0] = 0;
          piVar8[1] = 0;
          piVar11[-2] = 0;
          piVar11[-1] = 0;
          piVar11[-4] = 0;
          piVar11[-3] = 0;
          piVar11[2] = 0;
          piVar11[3] = 0;
          piVar11[0] = 0;
          piVar11[1] = 0;
          piVar8 = piVar8 + 4;
          uVar13 = uVar13 - 8;
          piVar11 = piVar11 + 8;
          if (uVar13 == 0) goto LAB_00353fac;
        } while( true );
      }
      goto LAB_00353f68;
    }
  }
  if ((param_3 == 0) || (param_8 < 1)) {
    uVar7 = FUN_00354640(param_1,param_2,param_5,param_3,param_6,param_11,0,param_10,param_12);
    if ((uVar7 & 1) == 0) {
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
    lVar9 = 0;
    uVar17 = 0;
    do {
      if ((int)uVar17 < 1) {
LAB_00354038:
        param_11[(int)uVar17] = iVar15;
        uVar17 = uVar17 + 1;
      }
      else if (*param_11 != iVar15) {
        lVar16 = (long)(int)uVar17;
        piVar8 = param_11;
        if (lVar16 < 2) {
          lVar16 = 1;
        }
        do {
          piVar8 = piVar8 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) goto LAB_00354038;
        } while (*piVar8 != iVar15);
      }
      lVar9 = lVar9 + 1;
    } while (((lVar9 != param_8) &&
             (iVar15 = (param_3 & param_7[lVar9] >> 0x1f) + param_7[lVar9], -1 < iVar15)) &&
            (iVar15 < (int)param_3));
    if ((lVar9 < param_8) ||
       (uVar7 = FUN_00354640(param_1,param_2,param_5,param_3,param_6,param_11,uVar17,param_10,
                             param_12), (uVar7 & 1) == 0)) {
      return 0;
    }
    if (0 < (int)uVar17) {
      uVar10 = (ulong)uVar17;
      uVar14 = (ulong)*(int *)(param_2 + (long)*param_11 * 4);
      uVar7 = 1;
      uVar13 = 1;
      do {
        uVar12 = uVar13;
        uVar7 = uVar7 * uVar14;
        if (uVar10 == uVar12) {
          bVar6 = uVar12 < uVar10;
          goto joined_r0x00354114;
        }
        uVar14 = (ulong)*(int *)(param_2 + (long)param_11[uVar12] * 4);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar7;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar14;
        uVar13 = uVar12 + 1;
      } while (SUB168(auVar3 * auVar5,8) == 0);
      bVar6 = uVar12 < uVar10;
      goto LAB_00354134;
    }
  }
  bVar6 = false;
  uVar7 = 1;
joined_r0x00354114:
  if (((uVar18 != 0) && (uVar7 != 0)) && (bVar6 == false)) {
    do {
      uVar18 = uVar18 - 1;
      uVar1 = 0;
      if ((int)uVar7 != 0) {
        uVar1 = (undefined2)(*param_12 / (int)uVar7);
      }
      *(undefined2 *)param_4 = uVar1;
      param_4 = (int *)((long)param_4 + 2);
      param_12 = param_12 + 1;
    } while (uVar18 != 0);
  }
LAB_00354134:
  return bVar6 ^ 1;
}

