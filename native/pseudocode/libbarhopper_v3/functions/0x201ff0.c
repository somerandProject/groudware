// rea decompile_all
// name: FUN_00201ff0
// address: 0x201ff0
// body: available
// range: 0x201ff0-0x202127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201ff0(undefined8 *param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  int local_28;
  int local_24;
  
  uVar3 = param_3 + param_2;
  local_24 = param_2;
  if ((double)(ulong)((long)(int)uVar3 * 0xe2) <= (double)DAT_0049e538) {
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    FUN_001b1468(param_1,&local_70,1);
  }
  else {
    dVar5 = (double)(-(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3);
    dVar6 = dVar5 + (double)DAT_0049e538;
    dVar4 = (double)FUN_002021d4(0x3feede0487ede048,99);
    dVar5 = dVar5 / (1.0 - dVar4);
    if (dVar5 <= dVar6) {
      dVar5 = dVar6;
    }
    dVar5 = dVar5 / 226.0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    if (dVar5 < (double)param_2) {
      FUN_001bc3bc(&local_70,&local_24);
      uVar3 = param_3;
    }
    for (; uVar2 = uStack_68, uVar1 = local_70, 0 < (int)uVar3; uVar3 = uVar3 - local_28) {
      local_28 = (int)(dVar5 + 1.0);
      FUN_001bc3bc(&local_70,&local_28);
      dVar5 = dVar5 * 0.9646017699115044;
    }
    local_70 = 0;
    uStack_68 = 0;
    param_1[1] = uVar2;
    *param_1 = uVar1;
    param_1[2] = local_60;
    local_60 = 0;
    FUN_001ab3e8(&local_70);
  }
  return;
}

