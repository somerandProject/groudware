// rea decompile_all
// name: FUN_001dc7dc
// address: 0x1dc7dc
// body: available
// range: 0x1dc7dc-0x1dc97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc97c to 0x1c98ac FUN_001c98ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc7dc(undefined8 param_1,undefined8 param_2,float *param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long extraout_x8;
  undefined8 *puVar7;
  undefined8 *extraout_x8_00;
  long extraout_x9;
  int extraout_w10;
  uint uVar8;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 uVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  
  auVar15 = FUN_001dd3bc();
  puVar6 = auVar15._8_8_;
  puVar5 = auVar15._0_8_;
  cVar2 = SBORROW8(extraout_x8,5);
  cVar3 = extraout_x8 + -5 < 0;
  bVar4 = extraout_x8 == 5;
  uVar8 = 1;
  switch(extraout_x8) {
  case 0:
  case 1:
    goto switchD_001dc81c_caseD_0;
  case 2:
    FUN_001dd280(*(undefined4 *)(puVar6 + -1),*param_3,*(undefined4 *)(puVar5 + 1));
    if (!bVar4 && cVar3 == cVar2) {
      uVar13 = puVar5[1];
      uVar9 = *puVar5;
      uVar12 = puVar6[-2];
      puVar5[1] = puVar6[-1];
      *puVar5 = uVar12;
      puVar6[-1] = uVar13;
      puVar6[-2] = uVar9;
    }
    break;
  case 3:
    FUN_001dc524(puVar5,puVar5 + 2,puVar6 + -2,param_3);
    break;
  case 4:
    FUN_001dc630(puVar5,puVar5 + 2,puVar5 + 4,puVar6 + -2,param_3);
    break;
  case 5:
    FUN_001dc6f4(puVar5,puVar5 + 2,puVar5 + 4,puVar5 + 6,puVar6 + -2,param_3);
    break;
  default:
    FUN_001dc524(puVar5,puVar5 + 2,puVar5 + 4,param_3);
    puVar7 = puVar5 + 6;
    uVar9 = extraout_x11;
    while( true ) {
      uVar8 = (uint)uVar9;
      cVar2 = SBORROW8((long)puVar7,(long)puVar6);
      cVar3 = (long)puVar7 - (long)puVar6 < 0;
      bVar4 = puVar7 == puVar6;
      if (bVar4) break;
      fVar11 = (float)FUN_001dd3c8(*(undefined4 *)(puVar7 + 1),*param_3);
      uVar9 = extraout_x11_00;
      if (!bVar4 && cVar3 == cVar2) {
        uVar9 = *extraout_x8_00;
        uVar14 = *(undefined4 *)((long)extraout_x8_00 + 0xc);
        lVar1 = extraout_x9;
        do {
          lVar10 = lVar1;
          *(undefined8 *)((long)puVar5 + lVar10 + 0x38) =
               *(undefined8 *)((long)puVar5 + lVar10 + 0x28);
          *(undefined8 *)((long)puVar5 + lVar10 + 0x30) =
               *(undefined8 *)((long)puVar5 + lVar10 + 0x20);
          if (lVar10 == -0x20) {
            puVar7 = puVar5;
            goto LAB_001dc8d8;
          }
          lVar1 = lVar10 + -0x10;
        } while (ABS(*(float *)((long)puVar5 + lVar10 + 0x18) - *param_3) < ABS(fVar11 - *param_3));
        puVar7 = (undefined8 *)((long)puVar5 + lVar10 + 0x20);
LAB_001dc8d8:
        *puVar7 = uVar9;
        *(float *)(puVar7 + 1) = fVar11;
        *(undefined4 *)((long)puVar7 + 0xc) = uVar14;
        if (extraout_w10 == 7) {
          uVar8 = (uint)(extraout_x8_00 + 2 == puVar6);
          puVar7 = extraout_x8_00;
          break;
        }
      }
      puVar7 = extraout_x8_00 + 2;
    }
    uVar8 = puVar7 == puVar6 | uVar8;
    goto switchD_001dc81c_caseD_0;
  }
  uVar8 = 1;
switchD_001dc81c_caseD_0:
  FUN_001c98ac(uVar8 & 1);
  return;
}

