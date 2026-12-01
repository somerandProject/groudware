// rea decompile_all
// name: FUN_001c21cc
// address: 0x1c21cc
// body: available
// range: 0x1c21cc-0x1c23e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c21cc(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  ushort uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ushort uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 local_c0 [6];
  int local_a8 [6];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  int local_58 [2];
  
  FUN_001aa10c(auStack_78);
  uVar3 = FUN_001aa10c(auStack_90);
  local_58[1] = 0;
  puVar8 = &DAT_0013b5b8;
LAB_001c222c:
  do {
    puVar9 = puVar8;
    while (puVar8 != &DAT_0013b5f8) {
      uVar10 = 4;
      if (puVar8 != &DAT_0013b5fa) {
        uVar10 = 5;
      }
      uVar3 = FUN_001c2404(uVar3,uVar10,local_58 + 1,local_a8);
      if ((uVar3 & 1) == 0) goto LAB_001c23c8;
      uVar2 = *(ushort *)(puVar8 + (long)local_a8[0] * 2);
      if (uVar2 < 0xe000) {
        if (uVar2 < 0x100) {
          puVar4 = auStack_90;
          uVar5 = uVar2;
        }
        else {
          uVar5 = uVar2 >> 8;
          FUN_00486608(auStack_90,uVar5);
          FUN_00486608(auStack_90,uVar2);
          puVar4 = auStack_78;
        }
        FUN_00486608(puVar4,uVar5);
        uVar3 = FUN_00486608(auStack_78,uVar2);
        puVar8 = puVar9;
        goto LAB_001c222c;
      }
      puVar8 = (&PTR_DAT_00493dd0)[uVar2 >> 8 & 7];
      puVar1 = puVar8;
      if (uVar2 >> 0xc < 0xf) {
        puVar1 = puVar9;
      }
      puVar9 = puVar1;
    }
    uVar3 = FUN_001c2404(uVar3,5,local_58 + 1,local_58);
    if ((uVar3 & 1) == 0) {
LAB_001c23c8:
      FUN_00486a74(param_3 + 0x20,auStack_78);
      FUN_00486a74(param_3 + 8,auStack_90);
      uVar6 = 1;
      goto LAB_001c2394;
    }
    if (local_58[0] == 0) {
      uVar3 = FUN_001c2404(uVar3,0xb,local_58 + 1,local_58);
      if ((uVar3 & 1) == 0) break;
      local_58[0] = local_58[0] + 0x1f;
    }
    FUN_001aa10c(local_a8);
    uVar6 = FUN_004861bc(local_a8,(long)local_58[0]);
    for (iVar7 = 0; iVar7 < local_58[0]; iVar7 = iVar7 + 1) {
      uVar3 = FUN_001c2404(uVar6,8,local_58 + 1,local_c0);
      if ((uVar3 & 1) == 0) {
        FUN_00485e08(local_a8);
        goto LAB_001c2390;
      }
      uVar6 = FUN_00486608(local_a8,local_c0[0]);
    }
    FUN_001c23e8(auStack_90,local_a8);
    FUN_001c8a94(local_c0,local_a8,param_2);
    FUN_001c23e8(auStack_78,local_c0);
    FUN_00485e08(local_c0);
    uVar3 = FUN_00485e08(local_a8);
    puVar8 = puVar9;
  } while( true );
LAB_001c2390:
  uVar6 = 0;
LAB_001c2394:
  FUN_00485e08(auStack_90);
  FUN_00485e08(auStack_78);
  return uVar6;
}

