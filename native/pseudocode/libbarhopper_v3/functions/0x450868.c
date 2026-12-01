// rea decompile_all
// name: FUN_00450868
// address: 0x450868
// body: available
// range: 0x450868-0x450997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450868(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [24];
  
  if ((*(char *)(*(long *)(param_1 + 2) + 0x78) == '\0') &&
     (iVar1 = *(int *)(*(long *)(param_1 + 2) + 0x28), iVar2 = FUN_00451214(&PTR_PTR_004a13c8),
     iVar2 <= iVar1)) {
    lVar3 = *(long *)(param_1 + 2);
    if (*(char *)(lVar3 + 0x7b) != '\0') {
      FUN_001a99a8(param_1 + 4,&DAT_00130d63);
      FUN_0045f8ec(auStack_38,*param_1);
      lVar3 = FUN_00450414(param_1,auStack_38);
      FUN_001a99a8(lVar3 + 0x10,&DAT_00138bf7);
      lVar3 = FUN_001ab970(lVar3,*param_1);
      FUN_001a99a8(lVar3 + 0x10,&DAT_0012cfd0);
      FUN_00485e08(auStack_38);
      lVar3 = *(long *)(param_1 + 2);
    }
    auVar5 = FUN_00450ae8(lVar3 + 0x3ba8);
    *(undefined1 (*) [16])(*(long *)(param_1 + 2) + 0x48) = auVar5;
    *(undefined8 *)(*(long *)(param_1 + 2) + 0x58) =
         *(undefined8 *)(*(long *)(param_1 + 2) + 0x3c00);
    lVar4 = *(long *)(*(long *)(param_1 + 2) + 0x50);
    FUN_00450b50(param_1);
    FUN_0045c6a4(&DAT_004afce0);
    lVar3 = (long)*(int *)(*(long *)(param_1 + 2) + 0x28) * 8;
    *(long *)(&DAT_004afce8 + lVar3) = *(long *)(&DAT_004afce8 + lVar3) + 1;
    *(long *)(&DAT_004afd08 + lVar3) = lVar4 + *(long *)(&DAT_004afd08 + lVar3) + -1;
    FUN_0045d7e0(&DAT_004afce0);
    *(undefined1 *)(*(long *)(param_1 + 2) + 0x78) = 1;
  }
  return;
}

