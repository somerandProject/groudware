// rea decompile_all
// name: FUN_0034816c
// address: 0x34816c
// body: available
// range: 0x34816c-0x348393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34836c to 0x348aec FUN_00348aec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034816c(undefined8 param_1,int *param_2,uint param_3,undefined1 *param_4,long param_5,
            uint param_6,int *param_7,long param_8,undefined8 param_9,undefined8 param_10,
            int *param_11,byte param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  undefined8 uVar4;
  ulong __n;
  int iVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  if ((int)param_6 < 1) {
    *param_4 = (char)(param_12 & 1);
  }
  else {
    uVar10 = 0;
    uVar11 = (ulong)param_6;
    bVar3 = true;
    __n = 1;
    do {
      iVar5 = *(int *)(param_5 + uVar10 * 4);
      if ((iVar5 != 0) &&
         (auVar1._8_8_ = 0, auVar1._0_8_ = (long)iVar5, auVar2._8_8_ = 0, auVar2._0_8_ = __n,
         SUB168(auVar1 * auVar2,8) != 0)) goto LAB_00348244;
      uVar10 = uVar10 + 1;
      bVar3 = uVar10 < uVar11;
      __n = __n * (long)iVar5;
    } while (uVar11 != uVar10);
    if (__n == 0) {
LAB_00348244:
      if (bVar3) {
        return 0;
      }
    }
    else {
      memset(param_4,param_12 & 1,__n);
      if (uVar10 < uVar11) {
        return 0;
      }
    }
  }
  if (0 < (int)param_3) {
    uVar10 = (ulong)param_3;
    piVar7 = param_2;
    do {
      if (*piVar7 == 0) {
        return 1;
      }
      uVar10 = uVar10 - 1;
      piVar7 = piVar7 + 1;
    } while (uVar10 != 0);
  }
  iVar5 = 0;
  if ((param_3 != 0) && (0 < param_8)) {
    iVar8 = (param_3 & *param_7 >> 0x1f) + *param_7;
    if (iVar8 < 0) {
      return 0;
    }
    if ((int)param_3 <= iVar8) {
      return 0;
    }
    lVar6 = 0;
    iVar5 = 0;
    do {
      if (iVar5 < 1) {
LAB_003482f4:
        param_11[iVar5] = iVar8;
        iVar5 = iVar5 + 1;
      }
      else if (*param_11 != iVar8) {
        lVar9 = (long)iVar5;
        piVar7 = param_11;
        if (lVar9 < 2) {
          lVar9 = 1;
        }
        do {
          piVar7 = piVar7 + 1;
          lVar9 = lVar9 + -1;
          if (lVar9 == 0) goto LAB_003482f4;
        } while (*piVar7 != iVar8);
      }
      lVar6 = lVar6 + 1;
    } while (((lVar6 != param_8) &&
             (iVar8 = (param_3 & param_7[lVar6] >> 0x1f) + param_7[lVar6], -1 < iVar8)) &&
            (iVar8 < (int)param_3));
    if (lVar6 < param_8) {
      return 0;
    }
  }
  uVar4 = FUN_00348aec(param_1,param_2,param_5,param_3,param_6,param_11,iVar5,param_10);
  return uVar4;
}

