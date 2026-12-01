// rea decompile_all
// name: FUN_001f3a50
// address: 0x1f3a50
// body: available
// range: 0x1f3a50-0x1f3c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f3a50(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong extraout_x8;
  long lVar6;
  long unaff_x20;
  int unaff_w21;
  int unaff_w22;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_34;
  
  FUN_001f9bec();
  FUN_001f9c9c();
  while( true ) {
    iVar5 = *(int *)(unaff_x20 + 0xc);
    if (iVar5 <= unaff_w21) break;
    iVar1 = unaff_w21;
    if (-1 < unaff_w21 - iVar5) {
      iVar1 = unaff_w21 - iVar5;
    }
    uVar4 = FUN_002325b4(*(long *)(unaff_x20 + 0x10) + (long)iVar1 * (long)unaff_w22);
    if ((uVar4 & 1) == 0) {
      local_34 = unaff_w21;
      FUN_001bee38(&local_50,"Vertex %d is not unit length");
      FUN_001f3c14();
      return 1;
    }
    unaff_w21 = unaff_w21 + 1;
  }
  if (iVar5 < 3) {
    if (iVar5 != 1) {
      FUN_001bee38(&local_50,"Non-empty, non-full loops must have at least 3 vertices");
      FUN_001f3c54();
      return 1;
    }
  }
  else {
    FUN_001f9c9c();
    uVar4 = extraout_x8;
    while( true ) {
      iVar5 = (int)uVar4;
      if (iVar5 <= unaff_w21) break;
      iVar1 = unaff_w21 + 1;
      iVar2 = iVar1 - iVar5;
      iVar3 = unaff_w21;
      if (-1 < unaff_w21 - iVar5) {
        iVar3 = unaff_w21 - iVar5;
      }
      if (iVar2 < 0) {
        iVar2 = unaff_w21 + 1;
      }
      local_34 = unaff_w21;
      uVar4 = FUN_001f3c90(*(long *)(unaff_x20 + 0x10) + (long)iVar3 * (long)unaff_w22,
                           *(long *)(unaff_x20 + 0x10) + (long)iVar2 * (long)unaff_w22);
      if ((uVar4 & 1) != 0) {
        FUN_001bee38(&local_50,"Edge %d is degenerate (duplicate vertex)");
        FUN_001f3c14();
        return 1;
      }
      lVar6 = *(long *)(unaff_x20 + 0x10);
      iVar5 = unaff_w21 - *(int *)(unaff_x20 + 0xc);
      iVar3 = iVar1 - *(int *)(unaff_x20 + 0xc);
      if (-1 < iVar5) {
        unaff_w21 = iVar5;
      }
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      local_50 = FUN_001f3ca0(lVar6 + (long)iVar1 * (long)unaff_w22);
      uStack_48 = param_2;
      local_40 = param_3;
      uVar4 = FUN_001f3c90(lVar6 + (long)unaff_w21 * (long)unaff_w22,&local_50);
      if ((uVar4 & 1) != 0) {
        FUN_001bee38(&local_50,"Vertices %d and %d are antipodal");
        FUN_001f3ca8();
        return 1;
      }
      uVar4 = (ulong)*(uint *)(unaff_x20 + 0xc);
      unaff_w21 = local_34 + 1;
    }
  }
  return 0;
}

