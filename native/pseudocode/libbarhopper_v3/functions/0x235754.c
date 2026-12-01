// rea decompile_all
// name: FUN_00235754
// address: 0x235754
// body: available
// range: 0x235754-0x235a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2357e0 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235754(long param_1,long param_2,long param_3,uint param_4,uint param_5,uint param_6,
                 long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  size_t __n;
  long lVar10;
  long lVar11;
  long extraout_x9;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar14 = (ulong)param_4;
  uVar13 = -(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 | uVar14 << 1;
  iVar12 = (int)(uVar14 << 1);
  if ((int)param_4 < 8) {
    FUN_00235598(param_1,param_2,(long)(int)(param_5 + param_4),param_3,
                 (long)(int)(param_6 + param_4));
    iVar4 = (iVar12 - param_5) - param_6;
    if (iVar4 != 0) {
      __n = (size_t)iVar4;
      pvVar6 = (void *)FUN_00235d34(param_1 + (long)iVar12 * 8 + (long)(int)param_5 * 8 +
                                    (long)(int)param_6 * 8);
      memset(pvVar6,0,__n);
      return;
    }
  }
  else {
    lVar10 = (long)(int)param_4;
    lVar3 = param_7 + uVar13 * 8;
    lVar11 = param_2 + (ulong)param_4 * 8;
    uVar7 = FUN_0023533c(param_7,param_2,lVar11,param_5,param_4 - param_5,lVar3);
    lVar1 = param_7 + (ulong)param_4 * 8;
    lVar2 = param_3 + (ulong)param_4 * 8;
    uVar8 = FUN_0023533c(lVar1,lVar2,param_3,param_6,param_6 - param_4,lVar3);
    if (param_4 == 8) {
      FUN_00234bac(lVar3,param_7,lVar1);
      FUN_00234bac(param_1,param_2,param_3);
      FUN_00235598(param_1 + uVar13 * 8,lVar11,(long)(int)param_5,lVar2,(long)(int)param_6);
      uVar5 = (0x10 - param_5) - param_6;
      if (uVar5 != 0) {
        memset((void *)(param_1 + (long)(int)(param_5 + 0x10 + param_6) * 8),0,
               -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3);
      }
    }
    else {
      FUN_00235d20(lVar10,lVar3,param_7,lVar1);
      FUN_00235d20(param_1,param_2,param_3);
      pvVar6 = (void *)(param_1 + uVar13 * 8);
      pvVar9 = memset(pvVar6,0,uVar13 << 3);
      if ((int)param_5 < 0x10 && (int)param_6 < 0x10) {
        FUN_00235598(pvVar6,lVar11,(long)(int)param_5,lVar2,(long)(int)param_6);
      }
      else {
        do {
          uVar5 = (int)uVar14 / 2;
          uVar14 = (ulong)uVar5;
          if ((int)uVar5 < (int)param_5 || (int)uVar5 < (int)param_6) {
            FUN_00235d4c(pvVar9,lVar11,lVar2);
            FUN_00235754();
            goto LAB_00235978;
          }
        } while (uVar5 != param_5 && uVar5 != param_6);
        FUN_00235d4c(pvVar9,lVar11,lVar2);
        FUN_00235a38();
      }
    }
LAB_00235978:
    FUN_00234a00(param_7,param_1,param_1 + uVar13 * 8,uVar13);
    lVar11 = param_7 + lVar10 * 0x20;
    FUN_00234ad0(lVar11,param_7,lVar3,uVar13);
    FUN_00235d8c(lVar3,param_7,lVar3);
    FUN_00234220(lVar3,uVar8 ^ uVar7,lVar11,lVar3,uVar13);
    param_1 = param_1 + (ulong)param_4 * 8;
    FUN_00234a00(param_1,param_1,lVar3,uVar13);
    lVar11 = (long)(int)(param_4 * 3);
    while (lVar11 < lVar10 * 4) {
      FUN_00235cd4();
      lVar11 = extraout_x9;
    }
  }
  FUN_00235d34();
  return;
}

