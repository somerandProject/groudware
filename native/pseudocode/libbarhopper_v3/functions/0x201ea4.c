// rea decompile_all
// name: FUN_00201ea4
// address: 0x201ea4
// body: available
// range: 0x201ea4-0x201fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x201f34 to 0x205160 FUN_00205160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201ea4(long *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_e0 [176];
  
  FUN_00201ff0(param_1,param_2,param_3);
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 5) = param_4;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  if (((1 < (ulong)(param_1[1] - *param_1 >> 2)) && (0 < DAT_0049e558)) &&
     (uVar1 = FUN_0045282c(&PTR_s_util_geometry_mutable_s2shape_in_0049e550), (uVar1 & 1) != 0)) {
    FUN_00450660(auStack_e0,"util/geometry/mutable_s2shape_index.cc",0x2ca,0);
    lVar2 = FUN_00450a04(auStack_e0,1);
    FUN_001a99a8(lVar2 + 0x10,"Removing ");
    lVar2 = FUN_001ab970(lVar2,param_2);
    FUN_001a99a8(lVar2 + 0x10,", adding ");
    lVar2 = FUN_001ab970(lVar2,param_3);
    FUN_001a99a8(lVar2 + 0x10," edges in ");
    lVar2 = FUN_001f5538(lVar2,param_1[1] - *param_1 >> 2);
    FUN_001a99a8(lVar2 + 0x10," batches");
    FUN_00450840(auStack_e0);
  }
  FUN_001bc3bc(param_1,param_1[1] + -4);
  *(undefined4 *)((long)param_1 + 0x2c) = param_2;
  FUN_00205160();
  return;
}

