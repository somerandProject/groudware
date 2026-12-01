// rea decompile_all
// name: FUN_003cbe28
// address: 0x3cbe28
// body: available
// range: 0x3cbe28-0x3cc037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003cbe28(ushort param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar4 = param_1 & 0x7f | 0xff80;
  sVar2 = uVar4 * 0x40 + 0x1000;
  iVar7 = (int)sVar2;
  uVar6 = iVar7 * iVar7 + 0x4000;
  uVar8 = uVar6 >> 0xf;
  iVar10 = (int)(uVar6 * 2) >> 0x10;
  uVar6 = 0x7fff;
  if (uVar8 != 0x8000) {
    uVar6 = iVar10 * iVar10 + 0x4000U >> 0xf;
  }
  iVar9 = 0x4000;
  if (iVar10 * iVar7 < 0) {
    iVar9 = -0x3fff;
  }
  uVar3 = iVar9 + iVar10 * iVar7;
  uVar5 = uVar3 + 0x7fff;
  if (-1 < (int)uVar3) {
    uVar5 = uVar3;
  }
  sVar1 = (short)((uint)(int)(short)uVar6 >> 2) + (short)(uVar5 >> 0xf);
  if ((uVar6 >> 0xf & 1) + 1 < (uVar6 & 3)) {
    sVar1 = sVar1 + 1;
  }
  iVar10 = 0x4000;
  if (sVar1 < 0) {
    iVar10 = -0x3fff;
  }
  uVar3 = iVar10 + sVar1 * 0x2aab;
  uVar6 = uVar3 + 0x7fff;
  if (-1 < (int)uVar3) {
    uVar6 = uVar3;
  }
  uVar8 = uVar8 + (uVar6 >> 0xf);
  sVar2 = sVar2 + (short)((uint)(int)(short)uVar8 >> 1);
  if ((uVar8 & 0x8000) >> 0xf < (uVar8 & 1)) {
    sVar2 = sVar2 + 1;
  }
  iVar10 = 0x4000;
  if (sVar2 < 0) {
    iVar10 = -0x3fff;
  }
  uVar6 = iVar10 + sVar2 * 0x70f6;
  uVar8 = uVar6 + 0x7fff;
  if (-1 < (int)uVar6) {
    uVar8 = uVar6;
  }
  uVar8 = (int)(short)(uVar8 >> 0xf) + 0x70f6;
  if (0x7ffe < (int)uVar8) {
    uVar8 = 0x7fff;
  }
  if ((int)uVar8 < -0x7fff) {
    uVar8 = 0xffff8000;
  }
  uVar6 = uVar8 * 0x63b0 + 0x4000;
  uVar3 = uVar8 * 0x63b0 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar4 = uVar4 - param_1;
  if ((uVar4 & 0x80) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  iVar10 = (short)uVar8 * 0x4da3;
  uVar6 = iVar10 + 0x4000;
  uVar3 = iVar10 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((uVar4 & 0x100) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  iVar10 = (short)uVar8 * 0x2f17;
  uVar6 = iVar10 + 0x4000;
  uVar3 = iVar10 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((uVar4 & 0x200) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  iVar10 = (short)uVar8 * 0x1153;
  uVar6 = iVar10 + 0x4000;
  uVar3 = iVar10 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((uVar4 & 0x400) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  iVar10 = (short)uVar8 * 600;
  uVar6 = iVar10 + 0x4000;
  uVar3 = iVar10 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((uVar4 & 0x800) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  iVar10 = (short)uVar8 * 0xb;
  uVar6 = iVar10 + 0x4000;
  uVar3 = iVar10 + 0xbfff;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if ((uVar4 & 0x1000) != 0) {
    uVar8 = uVar3 >> 0xf;
  }
  uVar8 = uVar8 & ((int)(short)(uVar4 * 4) >> 0xf ^ 0xffffffffU);
  if ((short)param_1 < -0x4000) {
    uVar8 = 0;
  }
  uVar6 = 0x7fff;
  if (param_1 != 0) {
    uVar6 = uVar8;
  }
  return uVar6 & 0xffff;
}

