// rea decompile_all
// name: FUN_0048da7c
// address: 0x48da7c
// body: available
// range: 0x48da7c-0x48db23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048da7c(undefined8 *param_1,void *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = &PTR_LAB_0049ac60;
  param_1[1] = &DAT_004c5d00;
  memcpy(param_1 + 2,param_2,0x110);
  uVar3 = *(undefined8 *)((long)param_2 + 0x130);
  uVar2 = *(undefined8 *)((long)param_2 + 0x148);
  uVar1 = *(undefined8 *)((long)param_2 + 0x140);
  uVar5 = *(undefined8 *)((long)param_2 + 0x118);
  uVar4 = *(undefined8 *)((long)param_2 + 0x110);
  uVar7 = *(undefined8 *)((long)param_2 + 0x128);
  uVar6 = *(undefined8 *)((long)param_2 + 0x120);
  param_1[0x29] = *(undefined8 *)((long)param_2 + 0x138);
  param_1[0x28] = uVar3;
  param_1[0x2b] = uVar2;
  param_1[0x2a] = uVar1;
  param_1[0x25] = uVar5;
  param_1[0x24] = uVar4;
  param_1[0x27] = uVar7;
  param_1[0x26] = uVar6;
  uVar3 = *(undefined8 *)((long)param_2 + 0x170);
  uVar2 = *(undefined8 *)((long)param_2 + 0x188);
  uVar1 = *(undefined8 *)((long)param_2 + 0x180);
  uVar5 = *(undefined8 *)((long)param_2 + 0x158);
  uVar4 = *(undefined8 *)((long)param_2 + 0x150);
  uVar7 = *(undefined8 *)((long)param_2 + 0x168);
  uVar6 = *(undefined8 *)((long)param_2 + 0x160);
  param_1[0x31] = *(undefined8 *)((long)param_2 + 0x178);
  param_1[0x30] = uVar3;
  param_1[0x33] = uVar2;
  param_1[0x32] = uVar1;
  param_1[0x2d] = uVar5;
  param_1[0x2c] = uVar4;
  param_1[0x2f] = uVar7;
  param_1[0x2e] = uVar6;
  uVar3 = *(undefined8 *)((long)param_2 + 0x1b0);
  uVar2 = *(undefined8 *)((long)param_2 + 0x1c8);
  uVar1 = *(undefined8 *)((long)param_2 + 0x1c0);
  uVar5 = *(undefined8 *)((long)param_2 + 0x198);
  uVar4 = *(undefined8 *)((long)param_2 + 400);
  uVar7 = *(undefined8 *)((long)param_2 + 0x1a8);
  uVar6 = *(undefined8 *)((long)param_2 + 0x1a0);
  param_1[0x39] = *(undefined8 *)((long)param_2 + 0x1b8);
  param_1[0x38] = uVar3;
  param_1[0x3b] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x35] = uVar5;
  param_1[0x34] = uVar4;
  param_1[0x37] = uVar7;
  param_1[0x36] = uVar6;
  uVar2 = *(undefined8 *)((long)param_2 + 0x1f8);
  uVar1 = *(undefined8 *)((long)param_2 + 0x1f0);
  uVar4 = *(undefined8 *)((long)param_2 + 0x208);
  uVar3 = *(undefined8 *)((long)param_2 + 0x200);
  uVar8 = *(undefined8 *)((long)param_2 + 0x1d8);
  uVar7 = *(undefined8 *)((long)param_2 + 0x1d0);
  uVar6 = *(undefined8 *)((long)param_2 + 0x1e8);
  uVar5 = *(undefined8 *)((long)param_2 + 0x1e0);
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x41] = uVar2;
  param_1[0x40] = uVar1;
  param_1[0x43] = uVar4;
  param_1[0x42] = uVar3;
  param_1[0x3d] = uVar8;
  param_1[0x3c] = uVar7;
  param_1[0x3f] = uVar6;
  param_1[0x3e] = uVar5;
  *(undefined8 *)((long)param_1 + 0x263) = 0;
  *(undefined8 *)((long)param_1 + 0x25b) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  FUN_0048e218(param_1,0);
  return 0;
}

