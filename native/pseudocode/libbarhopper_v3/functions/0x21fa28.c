// rea decompile_all
// name: FUN_0021fa28
// address: 0x21fa28
// body: available
// range: 0x21fa28-0x21fbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021fa28(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  ulong uVar5;
  int extraout_w8;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined1 local_54;
  
  lVar6 = param_1[9];
  lVar8 = (long)param_2;
  lVar9 = lVar8 + 1;
  iVar10 = *(int *)(lVar6 + (long)param_2 * 4);
  iVar2 = *(int *)(lVar6 + lVar9 * 4);
  if (((iVar2 == iVar10) ||
      (iVar2 - iVar10 != *(int *)(param_1[5] + lVar9 * 4) - *(int *)(param_1[5] + lVar8 * 4))) ||
     (param_2 < *(int *)(*param_1 + 0x20c))) {
    bVar4 = false;
  }
  else {
    param_1[0x1c] = param_1[0x1b];
    iVar2 = *(int *)(lVar6 + lVar9 * 4);
    for (iVar10 = *(int *)(lVar6 + lVar8 * 4); iVar2 != iVar10; iVar10 = iVar10 + 1) {
      FUN_002294a0();
      local_70 = iVar10;
      FUN_001bc3bc();
    }
    lVar6 = (long)*(int *)(param_1[5] + lVar8 * 4);
    puVar3 = (undefined4 *)(param_1[2] + lVar6 * 4);
    for (lVar9 = (long)*(int *)(param_1[5] + lVar9 * 4) * 4 + lVar6 * -4; lVar9 != 0;
        lVar9 = lVar9 + -4) {
      FUN_002294a0(*puVar3);
      local_70 = extraout_w8;
      FUN_001bc3bc();
      puVar3 = puVar3 + 1;
    }
    local_70 = (int)param_1;
    uStack_6c = (undefined4)((ulong)param_1 >> 0x20);
    FUN_002280b4(param_1[0x1b],param_1[0x1c],&local_70);
    local_5c = 0;
    local_64 = 0;
    uStack_6c = 0xffffffff;
    uStack_68 = 0xffffffff;
    local_54 = 0;
    piVar11 = (int *)param_1[0x1b];
    local_70 = param_2;
    do {
      piVar7 = (int *)param_1[0x1c];
      bVar4 = piVar11 == piVar7;
      if (bVar4) break;
      iVar10 = *(int *)(*(long *)param_1[0xc] + (long)*piVar11 * 4);
      local_64 = 0;
      local_5c = 0;
      while ((piVar11 != piVar7 && (*(int *)(*(long *)param_1[0xc] + (long)*piVar11 * 4) == iVar10))
            ) {
        piVar7 = (int *)(**(long **)(param_1[1] + 0x18) + (long)*piVar11 * 8);
        iVar2 = *piVar7;
        iVar1 = piVar7[1];
        if (iVar2 == param_2) {
          FUN_0021fe74(&local_70,iVar1,1);
        }
        if (iVar1 == param_2) {
          FUN_0021fe74(&local_70,iVar2,0);
        }
        piVar7 = (int *)param_1[0x1c];
        piVar11 = piVar11 + 1;
      }
      uVar5 = FUN_0021fefc(&local_70);
    } while ((uVar5 & 1) != 0);
  }
  FUN_001c9d5c(bVar4);
  return;
}

