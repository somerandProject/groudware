// rea decompile_all
// name: FUN_001fe738
// address: 0x1fe738
// body: available
// range: 0x1fe738-0x1fe833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fe738(undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  uVar11 = *(ulong *)(param_3 + 0xb);
  if ((uVar11 & 1) == 0) {
    uVar12 = FUN_00231a74();
    uVar8 = *(ulong *)(param_3 + 0xb);
    uVar8 = (uVar8 - (uVar8 & -uVar8)) + ((uVar8 & -uVar8) >> 2);
    puVar9 = &DAT_001434e8;
    pbVar7 = &DAT_00143528;
    for (lVar6 = 0; lVar6 != 0xe0; lVar6 = lVar6 + 0x38) {
      lVar2 = param_4 + lVar6;
      *(undefined1 *)(lVar2 + 8) = *(undefined1 *)(param_3 + 8);
      *(char *)(lVar2 + 9) = *(char *)(param_3 + 9) + '\x01';
      bVar5 = *(byte *)(param_3 + 10);
      bVar4 = *pbVar7;
      *(ulong *)(lVar2 + 0xb) = uVar8;
      *(byte *)(lVar2 + 10) = bVar5 ^ bVar4;
      puVar1 = (uint *)(puVar9 + (long)*(char *)(param_3 + 10) * 0x10);
      uVar8 = uVar8 + (uVar8 & -uVar8) * 2;
      puVar9 = puVar9 + 4;
      iVar3 = (int)*puVar1 >> 1;
      uVar10 = (ulong)*puVar1 & 1;
      *(undefined8 *)(param_4 + (long)iVar3 * 8 + lVar6 + 0x18) =
           *(undefined8 *)(param_3 + 0x18 + (long)iVar3 * 8);
      *(undefined8 *)(param_4 + (long)iVar3 * -8 + lVar6 + 0x20) = uVar12;
      *(undefined8 *)(param_4 + uVar10 * 8 + lVar6 + 0x28) =
           *(undefined8 *)(param_3 + 0x18 + uVar10 * 8 + 0x10);
      *(undefined8 *)(param_4 + (ulong)((uint)uVar10 ^ 1) * 8 + lVar6 + 0x28) = param_2;
      pbVar7 = pbVar7 + 4;
    }
  }
  return (uVar11 & 1) == 0;
}

