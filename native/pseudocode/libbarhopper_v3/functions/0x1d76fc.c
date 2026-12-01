// rea decompile_all
// name: FUN_001d76fc
// address: 0x1d76fc
// body: available
// range: 0x1d76fc-0x1d7867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d76fc(byte *param_1,byte *param_2)

{
  size_t __n;
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  size_t __n_00;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    uVar9 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar9 = *(ulong *)(param_1 + 8);
  }
  bVar2 = *param_2;
  sVar8 = *(size_t *)(param_2 + 8);
  pbVar6 = *(byte **)(param_2 + 0x10);
  __n_00 = (size_t)(bVar2 >> 1);
  pbVar3 = pbVar6;
  __n = sVar8;
  if ((bVar2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    __n = __n_00;
  }
  do {
    uVar10 = uVar9;
    if (uVar10 == 0) break;
    pbVar5 = param_1 + 1;
    if ((bVar1 & 1) != 0) {
      pbVar5 = *(byte **)(param_1 + 0x10);
    }
    pvVar4 = memchr(pbVar3,(uint)pbVar5[uVar10 - 1],__n);
    uVar9 = uVar10 - 1;
  } while (pvVar4 != (void *)0x0);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 <= uVar10) {
LAB_001d77d8:
      iVar7 = 0;
      goto LAB_001d77e0;
    }
    uVar9 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar9 = *(ulong *)(param_1 + 8);
    if (uVar9 <= uVar10) goto LAB_001d77d8;
  }
  iVar7 = (int)uVar9 - (int)uVar10;
  FUN_004867e0(param_1,uVar10,0xffffffffffffffff);
  bVar2 = *param_2;
  bVar1 = *param_1;
  sVar8 = *(size_t *)(param_2 + 8);
  pbVar6 = *(byte **)(param_2 + 0x10);
  __n_00 = (size_t)(bVar2 >> 1);
LAB_001d77e0:
  uVar9 = 0;
  pbVar3 = param_2 + 1;
  if ((bVar2 & 1) != 0) {
    __n_00 = sVar8;
    pbVar3 = pbVar6;
  }
  if ((bVar1 & 1) != 0) goto LAB_001d780c;
  while (pbVar6 = param_1 + 1, uVar9 < bVar1 >> 1) {
    while( true ) {
      pvVar4 = memchr(pbVar3,(uint)pbVar6[uVar9],__n_00);
      if (pvVar4 == (void *)0x0) goto LAB_001d783c;
      uVar9 = uVar9 + 1;
      if ((bVar1 & 1) == 0) break;
LAB_001d780c:
      if (*(ulong *)(param_1 + 8) <= uVar9) goto LAB_001d783c;
      pbVar6 = *(byte **)(param_1 + 0x10);
    }
  }
LAB_001d783c:
  if (uVar9 != 0) {
    FUN_004867e0(param_1,0,uVar9);
  }
  FUN_001c9d5c(iVar7 + (int)uVar9);
  return;
}

