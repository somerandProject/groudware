// rea decompile_all
// name: FUN_0023b968
// address: 0x23b968
// body: available
// range: 0x23b968-0x23ba57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0023b968(long param_1,long param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  iVar3 = *(int *)(param_2 + 0x30);
  if (2 < iVar3 - 1U) {
    iVar3 = 0;
  }
  ppuVar1 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_2 + 0x18) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_2 + 0x18);
  }
  uVar4 = FUN_0023b718(param_1,ppuVar1);
  ppuVar1 = &PTR_PTR_004a0ff8;
  if (*(undefined ***)(param_2 + 0x20) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_2 + 0x20);
  }
  uVar5 = FUN_0023c67c(ppuVar1[3],param_1);
  ppuVar1 = &PTR_PTR_004a0ff8;
  if (*(undefined ***)(param_2 + 0x20) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_2 + 0x20);
  }
  ppuVar2 = &PTR_PTR_004a10c0;
  if ((undefined **)ppuVar1[4] != (undefined **)0x0) {
    ppuVar2 = (undefined **)ppuVar1[4];
  }
  uVar6 = FUN_0023c67c(ppuVar2[4],param_1);
  uVar7 = FUN_0023ba58(param_1,iVar3,uVar4,uVar5,uVar6,0);
  return (*(long *)(param_1 + 0x30) +
         (ulong)(uint)((*(int *)(param_1 + 0x20) - (int)*(long *)(param_1 + 0x30)) +
                      *(int *)(param_1 + 0x28))) - (uVar7 & 0xffffffff);
}

