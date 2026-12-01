// rea decompile_all
// name: FUN_00235a38
// address: 0x235a38
// body: available
// range: 0x235a38-0x235cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x235a98 to 0x234bac FUN_00234bac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x235cd0 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235a38(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                 long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *__s;
  int extraout_w8;
  ulong uVar7;
  long lVar8;
  long extraout_x9;
  ulong uVar9;
  
  if ((param_4 == 8) && (param_6 == 0 && param_5 == 0)) {
    FUN_002137dc(param_1,param_2,param_3);
    FUN_00234bac();
    return;
  }
  if ((int)param_4 < 0x10) {
    FUN_00235598(param_1,param_2,(long)(int)(param_5 + param_4),param_3,
                 (long)(int)(param_6 + param_4));
    if (param_6 + param_5 < 0) {
      __s = (void *)FUN_002137dc(param_1 + (long)(int)(param_6 + param_5 + param_4 * 2) * 8);
      memset(__s,0,-(ulong)((uint)-extraout_w8 >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)-extraout_w8 << 3);
      return;
    }
  }
  else {
    uVar9 = (ulong)(param_4 >> 1);
    lVar8 = param_7 + (ulong)param_4 * 8;
    uVar7 = (ulong)param_4;
    lVar1 = param_2 + uVar9 * 8;
    uVar5 = FUN_0023533c(param_7,param_2,lVar1,param_5 + (param_4 >> 1),-param_5,lVar8);
    lVar2 = param_7 + uVar9 * 8;
    lVar3 = param_3 + uVar9 * 8;
    uVar6 = FUN_0023533c(lVar2,lVar3,param_3,param_6 + (param_4 >> 1),param_6,lVar8);
    if (((param_4 & 0xfffffffe) == 0x10) && (param_6 == 0 && param_5 == 0)) {
      FUN_00234bac(lVar8,param_7,lVar2);
      FUN_00234bac(param_1,param_2,param_3);
      FUN_00234bac(param_1 + uVar7 * 8,lVar1,lVar3);
    }
    else {
      lVar4 = param_7 + (long)(int)(param_4 << 1) * 8;
      FUN_00235a38(lVar8,param_7,lVar2,uVar9,0,0,lVar4);
      FUN_00235a38(param_1,param_2,param_3,uVar9,0,0,lVar4);
      FUN_00235a38(param_1 + uVar7 * 8,lVar1,lVar3,uVar9,param_5,param_6,lVar4);
    }
    FUN_00235d8c(param_7,param_1,param_1 + uVar7 * 8);
    lVar1 = param_7 + (long)(int)(param_4 << 1) * 8;
    FUN_00234ad0(lVar1,param_7,lVar8,uVar7);
    FUN_00235d8c(lVar8,param_7,lVar8);
    FUN_00234220(lVar8,uVar6 ^ uVar5,lVar1,lVar8,uVar7);
    param_1 = param_1 + uVar9 * 8;
    FUN_00234a00(param_1,param_1,lVar8,uVar7);
    lVar8 = (long)(int)((param_4 >> 1) + param_4);
    while (lVar8 < (int)(param_4 << 1)) {
      FUN_00235cd4();
      lVar8 = extraout_x9;
    }
  }
  FUN_002137dc();
  return;
}

