// rea decompile_all
// name: FUN_00260f94
// address: 0x260f94
// body: available
// range: 0x260f94-0x26120b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00260f94(short param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  
  iVar7 = 1;
  if (param_1 == -0x8000) {
    iVar7 = -1;
  }
  uVar5 = 0x7fff;
  iVar9 = iVar7 + param_1 + 0x7fff;
  iVar7 = iVar7 + param_1 + 0x8000;
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  iVar7 = iVar7 >> 1;
  iVar8 = 0x4000;
  if (1 < iVar9) {
    iVar8 = -0x3fff;
  }
  iVar8 = iVar8 + iVar7 * -0x3c3c;
  iVar9 = iVar8 + 0x7fff;
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  uVar4 = (iVar9 >> 0xf) + 0x5a5a;
  iVar8 = iVar7 * (short)uVar4;
  iVar9 = 0x4000;
  if (iVar8 < 0) {
    iVar9 = -0x3fff;
  }
  uVar1 = iVar9 + iVar8;
  uVar3 = uVar1 + 0x7fff;
  if (-1 < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar1 = 0x2000 - (uVar3 >> 0xf);
  if (((uVar4 & 0xffff) != 0x8000) || ((uVar1 & 0xffff) != 0x8000)) {
    iVar8 = (int)(short)uVar4 * (int)(short)uVar1;
    iVar9 = 0x4000;
    if (iVar8 < 0) {
      iVar9 = -0x3fff;
    }
    uVar1 = iVar9 + iVar8;
    uVar3 = uVar1 + 0x7fff;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    uVar5 = (ulong)(uVar3 >> 0xf & 0xffff);
  }
  uVar6 = -(uVar5 >> 0xf) & 0xfffffffffffc0000 | uVar5 << 2;
  uVar10 = 0x7fff;
  if (0x7ffe < (long)uVar6) {
    uVar6 = 0x7fff;
  }
  if ((long)uVar6 < -0x7fff) {
    uVar6 = 0xffffffffffff8000;
  }
  if (0x1fff < (short)uVar5) {
    uVar6 = 0x7fff;
  }
  if ((short)uVar5 < -0x1fff) {
    uVar6 = 0x8000;
  }
  lVar2 = uVar6 + uVar4;
  iVar8 = iVar7 * (short)lVar2;
  iVar9 = 0x4000;
  if (iVar8 < 0) {
    iVar9 = -0x3fff;
  }
  uVar4 = iVar9 + iVar8;
  uVar1 = uVar4 + 0x7fff;
  if (-1 < (int)uVar4) {
    uVar1 = uVar4;
  }
  uVar4 = 0x2000 - (uVar1 >> 0xf);
  if ((((uint)lVar2 & 0xffff) != 0x8000) || ((uVar4 & 0xffff) != 0x8000)) {
    iVar8 = (int)(short)uVar4 * (int)(short)lVar2;
    iVar9 = 0x4000;
    if (iVar8 < 0) {
      iVar9 = -0x3fff;
    }
    uVar4 = iVar9 + iVar8;
    uVar1 = uVar4 + 0x7fff;
    if (-1 < (int)uVar4) {
      uVar1 = uVar4;
    }
    uVar10 = (ulong)(uVar1 >> 0xf & 0xffff);
  }
  uVar5 = -(uVar10 >> 0xf) & 0xfffffffffffc0000 | uVar10 << 2;
  uVar6 = 0x7fff;
  if (0x7ffe < (long)uVar5) {
    uVar5 = 0x7fff;
  }
  if ((long)uVar5 < -0x7fff) {
    uVar5 = 0xffffffffffff8000;
  }
  if (0x1fff < (short)uVar10) {
    uVar5 = 0x7fff;
  }
  if ((short)uVar10 < -0x1fff) {
    uVar5 = 0x8000;
  }
  uVar4 = (uint)(uVar5 + lVar2);
  iVar8 = (int)(short)(uVar5 + lVar2);
  iVar7 = iVar7 * iVar8;
  iVar9 = 0x4000;
  if (iVar7 < 0) {
    iVar9 = -0x3fff;
  }
  uVar1 = iVar9 + iVar7;
  uVar3 = uVar1 + 0x7fff;
  if (-1 < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar1 = 0x2000 - (uVar3 >> 0xf);
  if (((uVar4 & 0xffff) != 0x8000) || ((uVar1 & 0xffff) != 0x8000)) {
    iVar8 = (short)uVar1 * iVar8;
    iVar7 = 0x4000;
    if (iVar8 < 0) {
      iVar7 = -0x3fff;
    }
    uVar1 = iVar7 + iVar8;
    uVar3 = uVar1 + 0x7fff;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    uVar6 = (ulong)(uVar3 >> 0xf & 0xffff);
  }
  uVar5 = -(uVar6 >> 0xf) & 0xfffffffffffc0000 | uVar6 << 2;
  if (0x7ffe < (long)uVar5) {
    uVar5 = 0x7fff;
  }
  iVar7 = (int)uVar5;
  if ((long)uVar5 < -0x7fff) {
    iVar7 = -0x8000;
  }
  if (0x1fff < (short)uVar6) {
    iVar7 = 0x7fff;
  }
  if ((short)uVar6 < -0x1fff) {
    iVar7 = 0x8000;
  }
  uVar5 = ((ulong)(iVar7 + uVar4) & 0xffff) + 0xe000;
  uVar6 = -(uVar5 >> 0xf & 1) & 0xfffffffffffc0000 | uVar5 * 4 & 0x3fffc;
  if (0x7ffe < (long)uVar6) {
    uVar6 = 0x7fff;
  }
  if ((long)uVar6 < -0x7fff) {
    uVar6 = 0xffffffffffff8000;
  }
  uVar6 = uVar6 & 0xffff;
  if (0x1fff < (short)uVar5) {
    uVar6 = 0x7fff;
  }
  if ((short)uVar5 < -0x1fff) {
    uVar6 = 0x8000;
  }
  return uVar6;
}

