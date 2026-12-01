// rea decompile_all
// name: FUN_001d4cb0
// address: 0x1d4cb0
// body: available
// range: 0x1d4cb0-0x1d4e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d4cb0(long param_1,uint param_2,int param_3,int *param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  long local_98;
  undefined8 uStack_90;
  int local_80 [16];
  
  uVar5 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  for (uVar3 = (ulong)(int)param_2; uVar3 < (ulong)(long)param_3; uVar3 = uVar3 + 1) {
    lVar7 = *(long *)(param_1 + 8);
    for (lVar6 = 0; lVar6 != 8; lVar6 = lVar6 + 1) {
      cVar2 = *(char *)(lVar7 + uVar5 + lVar6);
      local_80[lVar6 + 8] = local_80[lVar6 + 8] + (int)cVar2;
      local_80[lVar6] = local_80[lVar6] + (int)cVar2 * (int)cVar2;
    }
    uVar5 = uVar5 + 8;
  }
  param_3 = param_3 - param_2;
  dVar9 = 0.0;
  iVar8 = -1;
  for (lVar6 = 0; lVar6 != 8; lVar6 = lVar6 + 1) {
    dVar10 = (double)local_80[lVar6 + 8] / (double)param_3;
    dVar10 = (double)local_80[lVar6] / (double)param_3 - dVar10 * dVar10;
    iVar4 = (int)lVar6;
    if (dVar10 <= dVar9) {
      iVar4 = iVar8;
      dVar10 = dVar9;
    }
    dVar9 = dVar10;
    iVar8 = iVar4;
  }
  FUN_001bb598(&local_98,(long)param_3);
  iVar4 = iVar8 + param_2 * 8;
  for (lVar6 = 0; lVar6 < param_3; lVar6 = lVar6 + 1) {
    lVar7 = (long)iVar4;
    iVar4 = iVar4 + 8;
    *(undefined1 *)(local_98 + lVar6) = *(undefined1 *)(*(long *)(param_1 + 8) + lVar7);
  }
  puVar1 = (undefined1 *)(local_98 + param_3 / 2);
  thunk_FUN_001d5028(local_98,puVar1,uStack_90);
  *param_4 = iVar8;
  *param_5 = *puVar1;
  FUN_001ab3e8(&local_98);
  return;
}

