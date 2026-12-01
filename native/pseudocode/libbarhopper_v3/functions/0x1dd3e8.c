// rea decompile_all
// name: FUN_001dd3e8
// address: 0x1dd3e8
// body: available
// range: 0x1dd3e8-0x1dd543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001dd3e8(long param_1,long *param_2)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  undefined1 local_6c [4];
  undefined1 local_68;
  undefined7 uStack_67;
  undefined1 auStack_48 [8];
  
  iVar8 = 0;
  for (uVar7 = 0; uVar7 < (ulong)(*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70) >> 5);
      uVar7 = uVar7 + 1) {
    piVar2 = (int *)FUN_001dd70c();
    iVar8 = *piVar2 + iVar8;
  }
  local_68 = 0;
  FUN_001dd544(param_2,(long)iVar8,&local_68);
  uVar3 = FUN_001c9474();
  FUN_001c9d70(auStack_48,uVar3);
  iVar8 = 0;
  uVar7 = 0;
  do {
    uVar5 = uVar7;
    uVar1 = *(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70) >> 5;
    if (uVar1 <= uVar5) break;
    piVar2 = (int *)FUN_001dd70c();
    plVar9 = (long *)(piVar2 + 2);
    local_6c[0] = 0;
    FUN_001caccc(&local_68,*(long *)(piVar2 + 4) - *plVar9,local_6c);
    uVar4 = FUN_001ca574(auStack_48,plVar9,(piVar2[4] - (int)*plVar9) - *piVar2,&local_68);
    if ((uVar4 & 1) != 0) {
      for (lVar6 = 0; lVar6 < *piVar2; lVar6 = lVar6 + 1) {
        *(undefined1 *)(*param_2 + (long)iVar8 + lVar6) =
             *(undefined1 *)(CONCAT71(uStack_67,local_68) + lVar6);
      }
      iVar8 = iVar8 + (int)lVar6;
    }
    FUN_001ab3e8(&local_68);
    uVar7 = uVar5 + 1;
  } while ((uVar4 & 1) != 0);
  FUN_001ab8ec(auStack_48);
  return uVar1 <= uVar5;
}

