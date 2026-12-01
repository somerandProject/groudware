// rea decompile_all
// name: FUN_001b6c34
// address: 0x1b6c34
// body: available
// range: 0x1b6c34-0x1b6d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_001b6c34(long param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar5 = (long)*(int *)(param_1 + 0x20);
  for (lVar7 = lVar5 << 3; lVar7 != 0; lVar7 = lVar7 + -8) {
    lVar3 = FUN_001b7268();
    lVar5 = lVar3 + lVar5;
  }
  FUN_001b7228((long)*(int *)(param_1 + 0x38));
  for (lVar7 = 0; lVar7 != 0; lVar7 = lVar7 + -8) {
    lVar3 = FUN_001b7268();
    lVar5 = lVar3 + lVar5;
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  lVar5 = lVar5 + (ulong)uVar1;
  uVar4 = (ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
  uVar8 = uVar4 * 8;
  for (uVar6 = 0; uVar8 != uVar6; uVar6 = uVar6 + 8) {
    lVar7 = FUN_001b2bdc(*(undefined8 *)(*(long *)(param_1 + 0x58) + uVar6 + 8));
    lVar5 = lVar7 + lVar5;
  }
  FUN_001b7228((long)*(int *)(param_1 + 0x68));
  while (uVar4 != 0) {
    lVar7 = FUN_001b7268();
    lVar5 = lVar7 + lVar5;
    uVar8 = uVar8 - 8;
    uVar4 = uVar8;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 & 0xf) != 0) {
    if ((uVar1 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x78));
    }
    if ((uVar1 >> 1 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x80));
    }
    if ((uVar1 >> 2 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x88));
    }
    if ((uVar1 >> 3 & 1) != 0) {
      lVar7 = FUN_001b2e78(*(undefined8 *)(param_1 + 0x90));
      lVar5 = lVar5 + lVar7 + 1;
    }
  }
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
    bVar2 = *(byte *)(uVar6 + 8);
    if ((bVar2 & 1) == 0) {
      uVar6 = (ulong)(bVar2 >> 1);
    }
    else {
      uVar6 = *(ulong *)(uVar6 + 0x10);
    }
    lVar5 = uVar6 + lVar5;
  }
  *(int *)(param_1 + 0x14) = (int)lVar5;
  return lVar5;
}

