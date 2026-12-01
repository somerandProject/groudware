// rea decompile_all
// name: FUN_00207d9c
// address: 0x207d9c
// body: available
// range: 0x207d9c-0x207f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00207d9c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                  undefined8 param_4,ulong *param_5,double *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  double dVar9;
  undefined8 uVar10;
  uint local_80 [4];
  undefined8 local_70 [4];
  
  iVar1 = *(int *)((long)param_5 + 0x5c);
  if (iVar1 == 0) {
    if (((*param_6 <= 0.0) && (0.0 <= param_6[1])) || ((param_6[2] <= 0.0 && (0.0 <= param_6[3]))))
    goto LAB_00207f24;
  }
  else {
    dVar9 = (double)FUN_00207fb4((int)param_5[10]);
    if (((*param_6 <= dVar9) && (dVar9 <= param_6[1])) ||
       ((dVar9 = (double)FUN_00207fb4(*(undefined4 *)((long)param_5 + 0x54)), param_6[2] <= dVar9 &&
        (dVar9 <= param_6[3])))) {
LAB_00207f24:
      return *param_5;
    }
  }
  uVar10 = 0x3cb8000000000000;
  local_70[0] = FUN_001f49d8((double)param_5[1] + 3.3306690738754696e-16,param_6);
  local_70[1] = uVar10;
  local_70[2] = param_3;
  local_70[3] = param_4;
  puVar8 = local_70 + 1;
  for (lVar7 = 0; lVar7 != 8; lVar7 = lVar7 + 4) {
    FUN_00207f74(puVar8[-1]);
    uVar3 = FUN_00207f44();
    uVar2 = *(uint *)((long)param_5 + lVar7 + 0x50);
    uVar10 = *puVar8;
    if ((int)uVar3 <= (int)uVar2) {
      uVar3 = uVar2;
    }
    *(uint *)((long)local_80 + lVar7 + 8) = uVar3;
    uVar2 = (1 << (ulong)(0x1eU - iVar1 & 0x1f)) + -1 + uVar2;
    FUN_00207f74(uVar10);
    uVar4 = FUN_00207f44();
    if ((int)uVar2 <= (int)uVar4) {
      uVar4 = uVar2;
    }
    *(uint *)((long)local_80 + lVar7) = uVar4 ^ uVar3;
    puVar8 = puVar8 + 2;
  }
  uVar5 = *param_5;
  iVar1 = (int)LZCOUNT((local_80[1] | local_80[0]) << 1 | 1) + -1;
  if (*(int *)((long)param_5 + 0x5c) < iVar1) {
    uVar6 = FUN_00231680(uVar5 >> 0x3d,local_80[2],local_80[3]);
    uVar5 = 1L << ((ulong)(iVar1 * -2 + 0x3c) & 0x3f);
    uVar5 = uVar6 & -uVar5 | uVar5;
  }
  return uVar5;
}

