// rea decompile_all
// name: FUN_00209f20
// address: 0x209f20
// body: available
// range: 0x209f20-0x209fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x209fe0 to 0x1fff6c FUN_001fff6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209f20(void)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  undefined2 *puVar4;
  long extraout_x8;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  long *unaff_x19;
  long unaff_x20;
  long lVar9;
  
  FUN_001f9bec();
  FUN_001f4b60();
  puVar4 = (undefined2 *)*unaff_x19;
  bVar5 = 0;
  *puVar4 = 0x101;
  *unaff_x19 = (long)(puVar4 + 1);
  plVar1 = *(long **)(unaff_x20 + 8);
  uVar6 = *(long *)(unaff_x20 + 0x10) - (long)plVar1;
  uVar7 = uVar6 >> 3 & 0xffffffff;
  iVar8 = (int)(uVar6 >> 3);
  cVar3 = iVar8 < 0;
  cVar2 = '\0';
  if (iVar8 < 1) {
    uVar7 = 0;
  }
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    bVar5 = bVar5 | *(byte *)(*plVar1 + 8) & 1;
    plVar1 = plVar1 + 1;
  }
  *(byte *)(puVar4 + 1) = bVar5;
  *unaff_x19 = (long)puVar4 + 3;
  lVar9 = 0;
  *(int *)((long)puVar4 + 3) =
       (int)((ulong)(*(long *)(unaff_x20 + 0x10) - *(long *)(unaff_x20 + 8)) >> 3);
  *unaff_x19 = (long)puVar4 + 7;
  while (FUN_0020cae4(*(undefined8 *)(unaff_x20 + 8)), cVar3 != cVar2) {
    FUN_001f4ac8(*(undefined8 *)(extraout_x8 + lVar9 * 8));
    lVar9 = lVar9 + 1;
  }
  FUN_001fff6c(unaff_x20 + 0x30);
  return;
}

