// rea decompile_all
// name: FUN_001dcfe4
// address: 0x1dcfe4
// body: available
// range: 0x1dcfe4-0x1dd187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dd184 to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dcfe4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint extraout_w8;
  undefined8 extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *extraout_x8_01;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  auVar12 = FUN_001dd3bc();
  puVar4 = auVar12._8_8_;
  puVar2 = auVar12._0_8_;
  uVar5 = 1;
  switch(extraout_x8) {
  case 0:
  case 1:
    goto switchD_001dd028_caseD_0;
  case 2:
    puVar7 = puVar4 + -2;
    uVar3 = FUN_001dcdb0(param_3,puVar7,puVar2);
    if ((uVar3 & 1) != 0) {
      uStack_48 = puVar2[1];
      local_50 = *puVar2;
      uVar11 = *puVar7;
      puVar2[1] = puVar4[-1];
      *puVar2 = uVar11;
      puVar4[-1] = uStack_48;
      *puVar7 = local_50;
    }
    break;
  case 3:
    FUN_001dcde8(puVar2,puVar2 + 2,puVar4 + -2,param_3);
    break;
  case 4:
    FUN_001dcea8(puVar2,puVar2 + 2,puVar2 + 4,puVar4 + -2,param_3);
    break;
  case 5:
    FUN_001dcf28(1,puVar2,puVar2 + 2,puVar2 + 4,puVar2 + 6,puVar4 + -2,param_3);
    break;
  default:
    FUN_001dcde8(puVar2,puVar2 + 2,puVar2 + 4,param_3);
    lVar9 = 0;
    iVar10 = 0;
    puVar6 = extraout_x8_00;
    for (puVar7 = puVar2 + 6; uVar5 = (uint)puVar6, puVar7 != puVar4; puVar7 = puVar7 + 2) {
      uVar3 = FUN_001dd2f8(param_3,puVar7);
      puVar6 = extraout_x8_01;
      if ((uVar3 & 1) != 0) {
        uStack_48 = puVar7[1];
        local_50 = *puVar7;
        lVar1 = lVar9;
        do {
          lVar8 = lVar1;
          *(undefined8 *)((long)puVar2 + lVar8 + 0x38) =
               *(undefined8 *)((long)puVar2 + lVar8 + 0x28);
          *(undefined8 *)((long)puVar2 + lVar8 + 0x30) =
               *(undefined8 *)((long)puVar2 + lVar8 + 0x20);
          if (lVar8 == -0x20) {
            puVar6 = puVar2;
            goto LAB_001dd0e4;
          }
          uVar3 = FUN_001dcdb0(param_3,&local_50,(long)puVar2 + lVar8 + 0x10);
          lVar1 = lVar8 + -0x10;
        } while ((uVar3 & 1) != 0);
        puVar6 = (undefined8 *)((long)puVar2 + lVar8 + 0x20);
LAB_001dd0e4:
        iVar10 = iVar10 + 1;
        puVar6[1] = uStack_48;
        *puVar6 = local_50;
        if (iVar10 == 8) {
          uVar5 = (uint)(puVar7 + 2 == puVar4);
          break;
        }
      }
      lVar9 = lVar9 + 0x10;
    }
    uVar5 = puVar7 == puVar4 | uVar5;
    goto switchD_001dd028_caseD_0;
  }
  uVar5 = 1;
switchD_001dd028_caseD_0:
  FUN_001dd318(uVar5);
  FUN_001c9d54(extraout_w8 & 1);
  return;
}

