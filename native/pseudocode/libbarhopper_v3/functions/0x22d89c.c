// rea decompile_all
// name: FUN_0022d89c
// address: 0x22d89c
// body: available
// range: 0x22d89c-0x22daab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022d89c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 local_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40 [2];
  
  uVar5 = param_3;
  iVar1 = FUN_0048c1ec(param_1,0);
  if (iVar1 < 0) {
    uVar3 = FUN_0048c9b8(param_1,param_3);
    uVar4 = FUN_0048c9b8(param_1,0);
    uVar4 = FUN_0048bc1c(uVar4,0);
    uVar3 = FUN_0048c9b8(uVar4,uVar3);
    uVar7 = 0x3f90800000000000;
    uVar6 = 0;
    uVar4 = FUN_0048c9b8();
    local_a0 = FUN_0022b594(param_4,param_5,param_6,local_40);
    uStack_90 = uVar6;
    uStack_88 = uVar7;
    local_80 = uVar5;
    local_70 = FUN_001fc058(param_4,local_a0);
    uStack_60 = uVar6;
    uStack_58 = uVar7;
    local_50 = uVar5;
    uVar5 = FUN_001fd598(local_70,param_7);
    uVar6 = FUN_0048c9b8(uVar5,uVar5);
    uVar7 = FUN_0048c9b8(param_2,0x5000000000000000);
    uVar7 = FUN_0048bc1c(uVar7,0xa000000000000000);
    uVar7 = FUN_0048c9b8(uVar7,0);
    uVar8 = sqrtl(local_40[0]);
    uVar7 = FUN_0048c9b8(uVar7,uVar8);
    uVar8 = FUN_0048c9b8(uVar6);
    uVar5 = FUN_0048bc1c(uVar5);
    uVar5 = FUN_0048bc1c(uVar5,uVar7);
    uVar5 = FUN_0048c9b8(uVar7,uVar5);
    uVar5 = FUN_0048bc1c(uVar8,uVar5);
    uVar7 = FUN_001fc184(param_4);
    uVar3 = FUN_0048c9b8(uVar3,uVar7);
    uVar7 = FUN_0048c9b8(uVar3,0);
    uVar4 = FUN_0048bc1c(uVar4,uVar7);
    uVar3 = FUN_0048cec4(uVar6,uVar3);
    uVar5 = FUN_0048bc1c(uVar4,uVar5);
    iVar1 = FUN_0048c0f8(uVar3,uVar5);
    iVar1 = -(uint)(iVar1 < 0);
    iVar2 = FUN_0048c1ec(uVar3,uVar5);
    if (0 < iVar2) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

