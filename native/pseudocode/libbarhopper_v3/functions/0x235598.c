// rea decompile_all
// name: FUN_00235598
// address: 0x235598
// body: available
// range: 0x235598-0x2356b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2356a4 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235598(long param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *__s;
  size_t __n;
  long lVar6;
  long lVar7;
  
  puVar3 = param_4;
  uVar4 = param_3;
  if (param_3 < param_5) {
    puVar3 = param_2;
    uVar4 = param_5;
    param_5 = param_3;
    param_2 = param_4;
  }
  if (param_5 == 0) {
    __n = uVar4 << 3;
    if (__n != 0) {
      __s = (void *)FUN_001c0b54(param_1);
      memset(__s,0,__n);
      return;
    }
  }
  else {
    lVar1 = param_1 + uVar4 * 8;
    uVar5 = FUN_00234950(param_1,param_2,uVar4,*puVar3);
    lVar7 = 0;
    lVar6 = -param_5;
    *(undefined8 *)(param_1 + uVar4 * 8) = uVar5;
    while (lVar6 = lVar6 + 4, lVar6 != 3) {
      uVar5 = FUN_00235cec(param_1 + lVar7 + 8);
      lVar2 = lVar1 + lVar7;
      *(undefined8 *)(lVar2 + 8) = uVar5;
      if (lVar6 == 2) break;
      uVar5 = FUN_00235cec(param_1 + lVar7 + 0x10);
      *(undefined8 *)(lVar2 + 0x10) = uVar5;
      if (lVar6 == 1) break;
      uVar5 = FUN_00235cec(param_1 + lVar7 + 0x18);
      lVar2 = lVar1 + lVar7;
      *(undefined8 *)(lVar2 + 0x18) = uVar5;
      if (lVar6 == 0) break;
      uVar5 = FUN_00235cec(param_1 + lVar7 + 0x20);
      *(undefined8 *)(lVar2 + 0x20) = uVar5;
      lVar7 = lVar7 + 0x20;
    }
  }
  FUN_001c0b54();
  return;
}

