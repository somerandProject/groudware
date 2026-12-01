// rea decompile_all
// name: FUN_001f4b78
// address: 0x1f4b78
// body: available
// range: 0x1f4b78-0x1f4d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f4c8c to 0x1f3d58 FUN_001f3d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1f4d08 to 0x22bd54 FUN_0022bd54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f4b78(long param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int extraout_w8;
  uint extraout_w8_00;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar8 = FUN_001ffbe0(param_1 + 0x20,param_2 + 0x20);
  if ((uVar8 & 1) != 0) {
    bVar5 = *(int *)(param_1 + 0xc) == 1;
    if ((bVar5) && (*(char *)(param_1 + 0x1a) != '\0')) {
      uVar9 = 1;
      goto LAB_001f4bd0;
    }
    FUN_001f9c90();
    if ((!bVar5) || (*(char *)(param_2 + 0x1a) == '\0')) {
      iVar6 = 0;
      if (extraout_w8 < 1) {
        iVar6 = -extraout_w8;
      }
      iVar6 = FUN_001f4240(param_1,*(long *)(param_2 + 0x10) + (long)iVar6 * 0x18);
      if (iVar6 < 0) {
        iVar6 = 0;
        if (*(int *)(param_2 + 0xc) < 1) {
          iVar6 = -*(int *)(param_2 + 0xc);
        }
        uVar8 = FUN_001f3d58(param_1,*(long *)(param_2 + 0x10) + (long)iVar6 * 0x18);
        return uVar8;
      }
      iVar2 = *(int *)(param_1 + 0xc);
      lVar12 = *(long *)(param_1 + 0x10);
      iVar3 = (iVar6 + -1) - iVar2;
      iVar1 = iVar6 + -1;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      iVar4 = (iVar6 + 1) - iVar2;
      iVar3 = iVar6;
      if (-1 < iVar6 - iVar2) {
        iVar3 = iVar6 - iVar2;
      }
      if (iVar4 < 0) {
        iVar4 = iVar6 + 1;
      }
      iVar6 = 1 - *(int *)(param_2 + 0xc);
      if (1 < *(int *)(param_2 + 0xc)) {
        iVar6 = 1;
      }
      lVar10 = lVar12 + (long)iVar4 * 0x18;
      lVar11 = *(long *)(param_2 + 0x10) + (long)iVar6 * 0x18;
      param_3 = param_3 & 1;
      auVar13 = FUN_001c0cf8(lVar12 + (long)iVar1 * 0x18,lVar12 + (long)iVar3 * 0x18,lVar10,lVar11,
                             param_3);
      uVar9 = auVar13._0_8_;
      uVar8 = FUN_001f3c90(lVar11,uVar9);
      if (((uVar8 & 1) == 0) && (auVar14 = FUN_001f3c90(lVar11,lVar10), (auVar14._0_8_ & 1) == 0)) {
        uVar9 = FUN_001c0cf8(uVar9,auVar14._8_8_,lVar11,auVar13._8_8_);
        uVar8 = FUN_0022bd54(uVar9,lVar10);
        return uVar8;
      }
      uVar7 = FUN_001f3c90(lVar11,uVar9);
      FUN_001c0cf8(uVar7 ^ param_3 ^ 0xffffffff);
      return (ulong)(extraout_w8_00 & 1);
    }
  }
  uVar9 = 0;
LAB_001f4bd0:
  uVar8 = FUN_001c0cf8(uVar9);
  return uVar8;
}

