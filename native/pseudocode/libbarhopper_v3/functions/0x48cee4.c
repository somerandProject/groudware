// rea decompile_all
// name: FUN_0048cee4
// address: 0x48cee4
// body: available
// range: 0x48cee4-0x48d073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0048cee4(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar11;
  undefined1 auVar10 [16];
  
  uVar11 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar5 = uVar11 & 0x7fffffffffffffff;
  if (uVar5 + 0xc3ff000000000000 < uVar5 + 0xbc01000000000000) {
    uVar6 = uVar7 >> 0x3c | uVar11 << 4;
    if ((uVar7 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar5 = uVar6 + 0x4000000000000000;
      if ((uVar7 & 0xfffffffffffffff) == 0x800000000000000) {
        uVar5 = uVar5 + (uVar7 >> 0x3c & 1);
      }
      goto LAB_0048d060;
    }
    uVar5 = 0x4000000000000001;
  }
  else {
    bVar4 = uVar7 == 0;
    if (uVar5 != 0x7fff000000000000) {
      bVar4 = uVar5 < 0x7fff000000000000;
    }
    if (!bVar4) {
      uVar5 = uVar7 >> 0x3c | (uVar11 & 0x7fffffffffff) << 4 | 0x7ff8000000000000;
      goto LAB_0048d060;
    }
    if (0x43feffffffffffff < uVar5) {
      uVar5 = 0x7ff0000000000000;
      goto LAB_0048d060;
    }
    uVar3 = (ushort)(uVar5 >> 0x30);
    if (uVar3 < 0x3b91) {
      uVar5 = 0;
      goto LAB_0048d060;
    }
    uVar9 = (ulong)(0x3c01 - uVar3);
    uVar6 = (ulong)(uVar3 - 0x3b81);
    uVar8 = uVar11 & 0xffffffffffff | 0x1000000000000;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = uVar7 >> (-uVar6 & 0x3f);
    }
    bVar4 = (long)(uVar6 - 0x40) < 0;
    uVar1 = uVar7 << (uVar6 & 0x3f);
    if (bVar4) {
      uVar1 = uVar5 | uVar8 << (uVar6 & 0x3f);
    }
    lVar2 = 0;
    if (bVar4) {
      lVar2 = uVar7 << (uVar6 & 0x3f);
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar8 << (-uVar9 & 0x3f);
    }
    bVar4 = (long)(uVar9 - 0x40) < 0;
    uVar6 = uVar8 >> (uVar9 & 0x3f);
    if (bVar4) {
      uVar6 = uVar7 >> (uVar9 & 0x3f) | uVar5;
    }
    uVar7 = uVar6 & 0xfffffffffffffff | (ulong)(lVar2 != 0 || uVar1 != 0);
    uVar5 = 0;
    if (bVar4) {
      uVar5 = uVar8 >> (uVar9 & 0x3f);
    }
    uVar5 = uVar6 >> 0x3c | uVar5 << 4;
    if (0x800000000000000 < uVar7) {
      uVar5 = uVar5 + 1;
      goto LAB_0048d060;
    }
    if (uVar7 != 0x800000000000000) goto LAB_0048d060;
    uVar6 = uVar6 >> 0x3c & 1;
  }
  uVar5 = uVar6 + uVar5;
LAB_0048d060:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar5 | uVar11 & 0x8000000000000000;
  return auVar10;
}

