// rea decompile_all
// name: FUN_001eb794
// address: 0x1eb794
// body: available
// range: 0x1eb794-0x1eb85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb794(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 uVar9;
  undefined8 uVar8;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar3 = param_1;
  if ((int)param_3 < 2) goto LAB_001eb7f8;
  if (param_3 - 2 < 0x3e) {
LAB_001eb7c8:
    iVar4 = 0;
  }
  else {
    uVar1 = param_3 - 2 >> 1;
    if ((param_1 < param_2 + (ulong)uVar1 + 1) && (param_2 < param_1 + (ulong)uVar1 * 2 + 2))
    goto LAB_001eb7c8;
    uVar5 = (ulong)(uVar1 + 1) & 0xffffffe0;
    puVar6 = (undefined8 *)(param_2 + 0x10);
    iVar4 = (int)uVar5 << 1;
    puVar3 = param_1 + uVar5 * 2;
    param_2 = param_2 + uVar5;
    param_1 = param_1 + 0x20;
    uVar7 = uVar5;
    do {
      uVar10 = puVar6[-1];
      uVar8 = puVar6[-2];
      uVar12 = puVar6[1];
      uVar11 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar7 = uVar7 - 0x20;
      param_1[-0x20] = (char)uVar8;
      param_1[-0x1f] = (char)uVar8;
      uVar9 = (undefined1)((ulong)uVar8 >> 8);
      param_1[-0x1e] = uVar9;
      param_1[-0x1d] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x10);
      param_1[-0x1c] = uVar9;
      param_1[-0x1b] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x18);
      param_1[-0x1a] = uVar9;
      param_1[-0x19] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x20);
      param_1[-0x18] = uVar9;
      param_1[-0x17] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x28);
      param_1[-0x16] = uVar9;
      param_1[-0x15] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x30);
      param_1[-0x14] = uVar9;
      param_1[-0x13] = uVar9;
      uVar9 = (undefined1)((ulong)uVar8 >> 0x38);
      param_1[-0x12] = uVar9;
      param_1[-0x11] = uVar9;
      param_1[-0x10] = (char)uVar10;
      param_1[-0xf] = (char)uVar10;
      uVar9 = (undefined1)((ulong)uVar10 >> 8);
      param_1[-0xe] = uVar9;
      param_1[-0xd] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x10);
      param_1[-0xc] = uVar9;
      param_1[-0xb] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x18);
      param_1[-10] = uVar9;
      param_1[-9] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x20);
      param_1[-8] = uVar9;
      param_1[-7] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x28);
      param_1[-6] = uVar9;
      param_1[-5] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x30);
      param_1[-4] = uVar9;
      param_1[-3] = uVar9;
      uVar9 = (undefined1)((ulong)uVar10 >> 0x38);
      param_1[-2] = uVar9;
      param_1[-1] = uVar9;
      *param_1 = (char)uVar11;
      param_1[1] = (char)uVar11;
      uVar9 = (undefined1)((ulong)uVar11 >> 8);
      param_1[2] = uVar9;
      param_1[3] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x10);
      param_1[4] = uVar9;
      param_1[5] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x18);
      param_1[6] = uVar9;
      param_1[7] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x20);
      param_1[8] = uVar9;
      param_1[9] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x28);
      param_1[10] = uVar9;
      param_1[0xb] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x30);
      param_1[0xc] = uVar9;
      param_1[0xd] = uVar9;
      uVar9 = (undefined1)((ulong)uVar11 >> 0x38);
      param_1[0xe] = uVar9;
      param_1[0xf] = uVar9;
      param_1[0x10] = (char)uVar12;
      param_1[0x11] = (char)uVar12;
      uVar9 = (undefined1)((ulong)uVar12 >> 8);
      param_1[0x12] = uVar9;
      param_1[0x13] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x10);
      param_1[0x14] = uVar9;
      param_1[0x15] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x18);
      param_1[0x16] = uVar9;
      param_1[0x17] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x20);
      param_1[0x18] = uVar9;
      param_1[0x19] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x28);
      param_1[0x1a] = uVar9;
      param_1[0x1b] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x30);
      param_1[0x1c] = uVar9;
      param_1[0x1d] = uVar9;
      uVar9 = (undefined1)((ulong)uVar12 >> 0x38);
      param_1[0x1e] = uVar9;
      param_1[0x1f] = uVar9;
      param_1 = param_1 + 0x40;
    } while (uVar7 != 0);
    if (uVar5 == uVar1 + 1) goto LAB_001eb7f8;
  }
  puVar2 = param_2;
  do {
    param_2 = puVar2 + 1;
    uVar9 = *puVar2;
    iVar4 = iVar4 + 2;
    *puVar3 = uVar9;
    puVar3[1] = uVar9;
    puVar3 = puVar3 + 2;
    puVar2 = param_2;
  } while (iVar4 < (int)(param_3 - 1));
LAB_001eb7f8:
  if ((param_3 & 1) != 0) {
    *puVar3 = *param_2;
  }
  return;
}

