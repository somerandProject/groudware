// rea decompile_all
// name: FUN_0045f8ec
// address: 0x45f8ec
// body: available
// range: 0x45f8ec-0x45f9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045f8ec(undefined8 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_58 [24];
  
  puVar3 = (undefined4 *)__errno();
  uVar1 = *puVar3;
  if (((DAT_004c4300 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004c4300), iVar2 != 0)) {
    lVar4 = FUN_004855e0(0xca8);
    FUN_0045fa70();
    lVar6 = lVar4;
    for (uVar5 = 0; uVar5 != 0x87; uVar5 = uVar5 + 1) {
      FUN_0045f9e8(auStack_58,uVar5 & 0xffffffff);
      FUN_001bc7d0(lVar6,auStack_58);
      FUN_00485e08(auStack_58);
      lVar6 = lVar6 + 0x18;
    }
    DAT_004c42f8 = lVar4;
    FUN_004890d0(&DAT_004c4300);
  }
  if (param_2 < 0x87) {
    FUN_00485d68(param_1,DAT_004c42f8 + (ulong)param_2 * 0x18);
  }
  else {
    FUN_0045f9e8(param_1,param_2);
  }
  *puVar3 = uVar1;
  return;
}

