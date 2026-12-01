// rea decompile_all
// name: FUN_00446634
// address: 0x446634
// body: available
// range: 0x446634-0x446757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4466b0 to 0x44c36c FUN_0044c36c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00446634(long param_1,long param_2)

{
  undefined *puVar1;
  byte *pbVar2;
  uint uVar3;
  long *plVar4;
  undefined8 extraout_x1;
  ulong *puVar5;
  byte *pbVar6;
  ulong uVar7;
  
  FUN_00446e24(param_1 + 0x18,param_2 + 0x18);
  uVar3 = *(uint *)(param_2 + 0x10);
  if ((uVar3 & 0x3f) != 0) {
    if ((uVar3 & 1) != 0) {
      pbVar6 = (byte *)(*(ulong *)(param_2 + 0x30) & 0xfffffffffffffff8);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
      pbVar2 = *(byte **)(pbVar6 + 0x10);
      puVar5 = (ulong *)(*(ulong *)(param_1 + 8) & 0xfffffffffffffffc);
      if ((*(ulong *)(param_1 + 8) & 1) != 0) {
        puVar5 = (ulong *)*puVar5;
      }
      uVar7 = (ulong)(*pbVar6 >> 1);
      if ((*pbVar6 & 1) == 0) {
        pbVar2 = pbVar6 + 1;
      }
      else {
        uVar7 = *(ulong *)(pbVar6 + 8);
      }
      FUN_0044b8d4(param_1 + 0x30,extraout_x1,pbVar2,uVar7,puVar5);
    }
    if ((uVar3 >> 1 & 1) != 0) {
      plVar4 = (long *)FUN_004465a0(param_1);
      puVar1 = PTR_PTR_004a0e00;
      if (*(undefined **)(param_2 + 0x38) != (undefined *)0x0) {
        puVar1 = *(undefined **)(param_2 + 0x38);
      }
      (**(code **)(*plVar4 + 0x38))(plVar4,puVar1);
    }
    if ((uVar3 >> 2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    }
    if ((uVar3 >> 3 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    }
    if ((uVar3 >> 4 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    }
    if ((uVar3 >> 5 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar3;
  }
  if ((*(ulong *)(param_2 + 8) & 1) == 0) {
    return;
  }
  FUN_0044c36c(param_1 + 8,(*(ulong *)(param_2 + 8) & 0xfffffffffffffffc) + 8);
  return;
}

