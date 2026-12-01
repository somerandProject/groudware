// rea decompile_all
// name: FUN_0022daac
// address: 0x22daac
// body: available
// range: 0x22daac-0x22dc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022daac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  uVar6 = param_3;
  iVar1 = FUN_0048c1ec(param_1,0);
  if (iVar1 < 0) {
    uVar4 = FUN_0048c9b8(param_1,0);
    uVar4 = FUN_0048bc1c(uVar4,0);
    uVar5 = FUN_0048c9b8(uVar4,param_3);
    uVar4 = FUN_0048c9b8(uVar4,uVar5);
    uVar8 = 0x3f90c00000000000;
    uVar7 = 0;
    uVar5 = FUN_0048c9b8();
    local_50 = FUN_001fc08c(param_4,param_7);
    uStack_40 = uVar7;
    uStack_38 = uVar8;
    local_30 = uVar6;
    uVar6 = FUN_001fc184(local_50);
    uVar7 = sqrtl();
    uVar8 = FUN_0048c9b8(param_2,0xd000000000000000);
    uVar8 = FUN_0048bc1c(uVar8,0xa000000000000000);
    uVar8 = FUN_0048c9b8(uVar8,0);
    uVar9 = FUN_0048c9b8(uVar6,0);
    uVar7 = FUN_0048bc1c(uVar7,uVar7);
    uVar7 = FUN_0048bc1c(uVar8,uVar7);
    uVar7 = FUN_0048c9b8(uVar8,uVar7);
    uVar7 = FUN_0048bc1c(uVar9,uVar7);
    uVar8 = FUN_001fc184(param_4);
    uVar4 = FUN_0048c9b8(uVar4,uVar8);
    uVar8 = FUN_0048c9b8(uVar4,0);
    uVar5 = FUN_0048bc1c(uVar5,uVar8);
    uVar6 = FUN_0048cec4(uVar6,uVar4);
    uVar4 = FUN_0048bc1c(uVar7,uVar5);
    iVar1 = FUN_0048c0f8(uVar6,uVar4);
    iVar2 = FUN_0048c1ec(uVar6,uVar4);
    uVar3 = (uint)(iVar1 < 0);
    if (0 < iVar2) {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

