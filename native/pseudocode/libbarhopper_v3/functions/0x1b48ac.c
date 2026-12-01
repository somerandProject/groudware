// rea decompile_all
// name: FUN_001b48ac
// address: 0x1b48ac
// body: available
// range: 0x1b48ac-0x1b49fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_001b48ac(long param_1)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 & 0xff) == 0) {
    lVar4 = 0;
  }
  else {
    if ((uVar1 & 1) == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_001b2bdc(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
      lVar4 = lVar4 + 1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x20));
    }
    if ((uVar1 >> 2 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x28));
    }
    if ((uVar1 >> 3 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x30));
    }
    if ((uVar1 >> 4 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x38));
    }
    if ((uVar1 >> 5 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x40));
    }
    if ((uVar1 >> 6 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x48));
    }
    if ((uVar1 >> 7 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x50));
    }
  }
  if ((uVar1 & 0x3f00) != 0) {
    if ((uVar1 >> 8 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x58));
    }
    if ((uVar1 >> 9 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x60));
    }
    if ((uVar1 >> 10 & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x68));
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x70));
    }
    if ((uVar1 >> 0xc & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x78));
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      FUN_001b4bcc(*(undefined8 *)(param_1 + 0x80));
    }
  }
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
    bVar2 = *(byte *)(uVar3 + 8);
    if ((bVar2 & 1) == 0) {
      uVar3 = (ulong)(bVar2 >> 1);
    }
    else {
      uVar3 = *(ulong *)(uVar3 + 0x10);
    }
    lVar4 = uVar3 + lVar4;
  }
  *(int *)(param_1 + 0x14) = (int)lVar4;
  return lVar4;
}

