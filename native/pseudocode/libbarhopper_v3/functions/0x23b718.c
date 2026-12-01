// rea decompile_all
// name: FUN_0023b718
// address: 0x23b718
// body: available
// range: 0x23b718-0x23b867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23b864 to 0x23c6dc FUN_0023c6dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023b718(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar2 = FUN_0023ac80(*(undefined4 *)(param_2 + 0x70));
  FUN_0023c684(&PTR_PTR_004a10f0);
  FUN_0023c690();
  uVar3 = FUN_0023ad28();
  FUN_0023c684(&PTR_PTR_004a1148);
  FUN_0023c690();
  uVar4 = FUN_0023af58();
  FUN_0023c684(&PTR_PTR_004a1198);
  uVar5 = FUN_0023b124();
  FUN_0023c684(&PTR_PTR_004a0ec8);
  FUN_0023c690();
  uVar6 = FUN_0023b650();
  FUN_0023c684(&PTR_PTR_004a0f20);
  FUN_0023c690();
  uVar7 = FUN_0023b6b4();
  uVar1 = *(undefined4 *)(param_2 + 0x78);
  FUN_0023c684(&PTR_PTR_004a0e38);
  FUN_0023c690();
  uVar8 = FUN_0023b32c();
  FUN_0023c684(&PTR_PTR_004a0e90);
  FUN_0023c690();
  uVar9 = FUN_0023b58c();
  FUN_0023c684(&PTR_PTR_004a0fd0);
  uVar10 = FUN_0023c69c();
  FUN_0023b868(param_1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar1,uVar8,uVar9,uVar10);
  FUN_0023c6b4();
  FUN_0023c6dc();
  return;
}

