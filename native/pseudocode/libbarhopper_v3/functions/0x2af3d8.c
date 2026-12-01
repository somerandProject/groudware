// rea decompile_all
// name: FUN_002af3d8
// address: 0x2af3d8
// body: available
// range: 0x2af3d8-0x2af5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002af3d8(long param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,int *param_5
                 ,undefined8 param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  sVar11 = *(short *)(param_1 + 10);
  sVar12 = *(short *)(param_1 + 0xc);
  sVar13 = *(short *)(param_1 + 2);
  sVar14 = *(short *)(param_1 + 4);
  piVar19 = *(int **)(param_5 + 2);
  piVar20 = *(int **)(param_7 + 2);
  piVar2 = piVar20 + 1;
  piVar15 = piVar20 + 3;
  piVar16 = piVar20 + 2;
  if (*param_7 < 6) {
    piVar2 = param_7 + 3;
    piVar15 = param_7 + 5;
    piVar20 = param_7 + 2;
    piVar16 = param_7 + 4;
  }
  piVar3 = piVar19;
  if (*param_5 < 6) {
    piVar3 = param_5 + 2;
  }
  piVar4 = piVar19 + 1;
  piVar17 = piVar19 + 3;
  piVar19 = piVar19 + 2;
  if (*param_5 < 6) {
    piVar4 = param_5 + 3;
    piVar17 = param_5 + 5;
    piVar19 = param_5 + 4;
  }
  iVar1 = *piVar20;
  if (*piVar3 <= *piVar20) {
    iVar1 = *piVar3;
  }
  if ((0 < iVar1) && (iVar5 = *piVar2, 0 < iVar5)) {
    iVar6 = *piVar17;
    iVar7 = *piVar19;
    iVar8 = *piVar4;
    iVar9 = *piVar15;
    iVar10 = *piVar16;
    iVar18 = 0;
    iVar22 = 0;
    do {
      if (0 < iVar10) {
        iVar21 = 0;
        do {
          iVar23 = 0;
          do {
            FUN_002afa80(param_5,iVar23,iVar21,iVar18,param_2,param_3,(int)sVar11,(int)sVar12,
                         (int)sVar13,(int)sVar14,iVar7,iVar8,iVar6,iVar9,iVar22 + iVar23,param_6,
                         param_8,param_4);
            iVar23 = iVar23 + 1;
          } while (iVar10 != iVar23);
          iVar21 = iVar21 + 1;
          iVar22 = iVar22 + iVar23;
        } while (iVar21 != iVar5);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != iVar1);
  }
  return;
}

