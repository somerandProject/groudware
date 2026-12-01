// rea decompile_all
// name: FUN_001f0310
// address: 0x1f0310
// body: available
// range: 0x1f0310-0x1f0447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f0310(undefined8 param_1,uint param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_b0 [128];
  
  puVar5 = auStack_b0 + (long)(int)param_2 * -0x80 + 0x80;
  if (0 < (int)param_2) {
    lVar2 = 0;
    puVar3 = auStack_b0 + (long)(int)param_2 * -0x80 + 0xfc;
    do {
      while (0 < *(int *)(param_3 + 5)) {
        uVar10 = param_3[3];
        uVar9 = param_3[2];
        uVar8 = param_3[4];
        uVar4 = param_3[6];
        uVar12 = param_3[1];
        uVar11 = *param_3;
        *(undefined8 *)(puVar3 + -0x54) = param_3[5];
        *(undefined8 *)(puVar3 + -0x5c) = uVar8;
        *(undefined8 *)(puVar3 + -0x4c) = uVar4;
        *(undefined8 *)(puVar3 + -100) = uVar10;
        *(undefined8 *)(puVar3 + -0x6c) = uVar9;
        *(undefined8 *)(puVar3 + -0x74) = uVar12;
        *(undefined8 *)(puVar3 + -0x7c) = uVar11;
        *(undefined8 *)(puVar3 + -0x44) = 0;
        *(undefined8 *)(puVar3 + -0x14) = param_1;
        *(undefined8 *)(puVar3 + -0xc) = 0;
        *(undefined4 *)(puVar3 + -4) = 0;
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + -0x24) = param_4;
        lVar2 = lVar2 + 1;
        puVar3 = puVar3 + 0x80;
        param_3 = param_3 + 7;
        if ((int)param_2 <= lVar2) goto LAB_001f03b0;
      }
      param_2 = param_2 - 1;
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 0x80;
    } while (lVar2 < (int)param_2);
  }
LAB_001f03b0:
  if (param_2 == 0) {
    return 0;
  }
  FUN_001ee948(&DAT_004ab970);
  FUN_001eea6c(param_2,puVar5,param_4);
  if ((int)param_2 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    uVar6 = (ulong)param_2;
    do {
      FUN_001eed60(puVar5);
      piVar1 = (int *)(puVar5 + 0x74);
      puVar5 = puVar5 + 0x80;
      if (*piVar1 != 0) {
        iVar7 = *piVar1;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  FUN_001ef310(&DAT_004ab970);
  return iVar7;
}

