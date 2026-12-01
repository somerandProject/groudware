// rea decompile_all
// name: FUN_002361c0
// address: 0x2361c0
// body: available
// range: 0x2361c0-0x2363df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002361c0(undefined8 *param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined1 auStack_58 [24];
  
  pbVar1 = (byte *)(param_1 + 1);
  *param_1 = &PTR_FUN_00494e08;
  FUN_001aa10c(pbVar1);
  pbVar2 = (byte *)(param_1 + 4);
  FUN_001aa10c(pbVar2);
  pbVar3 = (byte *)(param_1 + 7);
  FUN_001aa10c(pbVar3);
  FUN_002363e0(param_1 + 10);
  lVar9 = FUN_00236424(param_2);
  if (lVar9 != 0) {
    lVar10 = FUN_0023642c();
    if (lVar10 != 0) {
      piVar11 = (int *)FUN_0023642c(lVar9);
      if (*piVar11 != 0) {
        FUN_0023642c(lVar9);
        FUN_00236434(auStack_58);
        FUN_001bc7d0(pbVar1,auStack_58);
        FUN_00485e08(auStack_58);
        if ((*pbVar1 & 1) == 0) {
          lVar10 = (long)param_1 + 9;
        }
        else {
          lVar10 = param_1[3];
        }
        param_1[0xb] = lVar10;
      }
    }
    lVar10 = FUN_00236424(lVar9);
    if (lVar10 != 0) {
      piVar11 = (int *)FUN_00236424(lVar9);
      if (*piVar11 != 0) {
        FUN_00236424(lVar9);
        FUN_00236434(auStack_58);
        FUN_001bc7d0(pbVar2,auStack_58);
        FUN_00485e08(auStack_58);
        if ((*pbVar2 & 1) == 0) {
          lVar10 = (long)param_1 + 0x21;
        }
        else {
          lVar10 = param_1[6];
        }
        param_1[0xc] = lVar10;
      }
    }
    lVar10 = FUN_00236444(lVar9);
    if (lVar10 != 0) {
      piVar11 = (int *)FUN_00236444(lVar9);
      if (*piVar11 != 0) {
        FUN_00236444(lVar9);
        FUN_00236434(auStack_58);
        FUN_001bc7d0(pbVar3,auStack_58);
        FUN_00485e08(auStack_58);
        if ((*pbVar3 & 1) == 0) {
          lVar10 = (long)param_1 + 0x39;
        }
        else {
          lVar10 = param_1[9];
        }
        param_1[0xd] = lVar10;
      }
    }
    iVar6 = FUN_0023644c(lVar9);
    uVar4 = iVar6 - 1;
    if (2 < uVar4) {
      uVar4 = 0xffffffff;
    }
    *(uint *)(param_1 + 10) = uVar4;
    bVar5 = FUN_00236478(lVar9);
    *(byte *)(param_1 + 0xe) = ~bVar5 & 1;
    iVar7 = FUN_002364ac(lVar9);
    iVar6 = (iVar7 - 1U) * 10 + 0x5a;
    if (2 < iVar7 - 1U) {
      iVar6 = 100;
    }
    *(int *)((long)param_1 + 0x7c) = iVar6;
    bVar5 = FUN_002364d8(lVar9);
    *(byte *)(param_1 + 0xf) = bVar5 & 1;
    bVar5 = FUN_0023650c(lVar9);
    *(byte *)((long)param_1 + 0x99) = bVar5 & 1;
    iVar6 = FUN_00236540(param_2);
    if (-1 < iVar6) {
      uVar8 = FUN_00236540(param_2);
      *(undefined4 *)((long)param_1 + 0x74) = uVar8;
    }
    uVar12 = FUN_0023656c(lVar9);
    param_1[0x17] = uVar12;
  }
  return;
}

