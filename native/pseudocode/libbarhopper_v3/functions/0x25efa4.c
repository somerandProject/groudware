// rea decompile_all
// name: FUN_0025efa4
// address: 0x25efa4
// body: available
// range: 0x25efa4-0x25f11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025efa4(uint param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  iVar5 = FUN_0025f120((param_1 | 0xff000000) << 5);
  lVar6 = (long)iVar5;
  if (iVar5 != 0x63afbe7b) {
    lVar6 = 0x63afbe7b;
  }
  lVar6 = iVar5 * lVar6;
  lVar3 = 0x40000000;
  if (lVar6 < 0) {
    lVar3 = -0x3fffffff;
  }
  uVar1 = lVar3 + lVar6;
  uVar4 = (param_1 | 0xff000000) - param_1;
  uVar7 = uVar1 + 0x7fffffff;
  if (-1 < (long)uVar1) {
    uVar7 = uVar1;
  }
  if ((uVar4 & 0x1000000) != 0) {
    iVar5 = (int)(uVar7 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0x4da2cbf2;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x2000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0x2f16ac6c;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x4000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0x1152aaa4;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x8000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0x2582ab7;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x10000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0xafe11;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x20000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  lVar6 = 0x40000000;
  if (iVar5 < 0) {
    lVar6 = -0x3fffffff;
  }
  uVar7 = lVar6 + (long)iVar5 * 0xf2;
  uVar1 = uVar7 + 0x7fffffff;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  if ((uVar4 & 0x40000000) != 0) {
    iVar5 = (int)(uVar1 >> 0x1f);
  }
  iVar2 = 0x7fffffff;
  if (param_1 != 0) {
    iVar2 = iVar5;
  }
  return iVar2;
}

