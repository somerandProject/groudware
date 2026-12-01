// rea decompile_all
// name: FUN_001f467c
// address: 0x1f467c
// body: available
// range: 0x1f467c-0x1f480f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f467c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long param_6,long param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar8 = *(long *)(param_6 + 0x10);
  if (*(char *)(lVar8 + 4) == '\0') {
    lVar8 = *(long *)(lVar8 + 8);
  }
  else {
    lVar8 = lVar8 + 8;
  }
  uVar4 = *(uint *)(lVar8 + 4) >> 1;
  if (uVar4 == 0) {
    bVar5 = false;
  }
  else if (*(long *)(param_6 + 8) == *(long *)(param_7 + 0xb)) {
    bVar5 = true;
  }
  else {
    if (((DAT_004aca50 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004aca50), iVar6 != 0)) {
      param_2 = 0x3cd0f876ccdf6cda;
      DAT_004aca48 = 0x3ce5369480174810;
      FUN_004890d0(&DAT_004aca50);
    }
    local_90 = FUN_001f49cc(param_7);
    uStack_88 = param_2;
    local_80 = param_3;
    uStack_78 = param_4;
    local_70 = FUN_001f49d8(DAT_004aca48,&local_90);
    piVar11 = (int *)(lVar8 + 8);
    uStack_68 = param_2;
    local_60 = param_3;
    uStack_58 = param_4;
    for (uVar10 = 0; uVar4 != uVar10; uVar10 = uVar10 + 1) {
      piVar9 = piVar11;
      if (5 < *(uint *)(lVar8 + 4)) {
        piVar9 = (int *)(*(long *)(lVar8 + 8) + uVar10 * 4);
      }
      iVar1 = *piVar9;
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      iVar2 = (iVar1 + 1) - *(int *)(param_5 + 0xc);
      iVar3 = iVar1 - *(int *)(param_5 + 0xc);
      iVar6 = iVar1;
      if (-1 < iVar3) {
        iVar6 = iVar3;
      }
      if (iVar2 < 0) {
        iVar2 = iVar1 + 1;
      }
      uVar7 = FUN_0020528c(DAT_004aca48,*(long *)(param_5 + 0x10) + (long)iVar6 * 0x18,
                           *(long *)(param_5 + 0x10) + (long)iVar2 * 0x18,
                           (long)*(char *)(param_7 + 8),&local_90,&local_a0);
      if (((uVar7 & 1) != 0) &&
         (uVar7 = FUN_0020559c(&local_90,&local_a0,&local_70), (uVar7 & 1) != 0)) break;
      piVar11 = piVar11 + 1;
    }
    bVar5 = uVar10 < uVar4;
  }
  FUN_001f9ccc(bVar5);
  return;
}

