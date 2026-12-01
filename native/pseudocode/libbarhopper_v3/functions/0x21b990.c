// rea decompile_all
// name: FUN_0021b990
// address: 0x21b990
// body: available
// range: 0x21b990-0x21bb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0021b990(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  int iVar11;
  
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_0021b9d4_caseD_0;
  case 2:
    uVar2 = FUN_001f98d8(param_2 + -2,param_1);
    if ((uVar2 & 1) != 0) {
      uVar4 = *param_1;
      *param_1 = param_2[-2];
      param_2[-2] = uVar4;
      uVar4 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar4;
    }
    break;
  case 3:
    FUN_0021b59c(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_0021b6c8(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_0021b7a8(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_0021b59c(param_1,param_1 + 2,param_1 + 4,param_3);
    lVar10 = 0;
    iVar11 = 0;
    uVar2 = extraout_x8;
    puVar6 = param_1 + 6;
    puVar9 = param_1 + 4;
    while (puVar8 = puVar6, uVar4 = (uint)uVar2, puVar8 != param_2) {
      uVar3 = FUN_001f98d8(puVar8,puVar9);
      uVar2 = extraout_x8_00;
      if ((uVar3 & 1) != 0) {
        uVar4 = *puVar8;
        uVar2 = (ulong)uVar4;
        uVar1 = puVar8[1];
        uVar7 = *puVar9;
        lVar5 = lVar10;
        while( true ) {
          *(uint *)((long)param_1 + lVar5 + 0x18) = uVar7;
          *(undefined4 *)((long)param_1 + lVar5 + 0x1c) =
               *(undefined4 *)((long)param_1 + lVar5 + 0x14);
          if (lVar5 == -0x10) break;
          uVar7 = *(uint *)((long)param_1 + lVar5 + 8);
          if (((int)uVar7 <= (int)uVar4) &&
             (((int)uVar7 < (int)uVar4 || (*(int *)((long)param_1 + lVar5 + 0xc) <= (int)uVar1)))) {
            puVar6 = (uint *)((long)param_1 + lVar5 + 0x10);
            goto LAB_0021baa0;
          }
          lVar5 = lVar5 + -8;
        }
        puVar6 = param_1;
LAB_0021baa0:
        iVar11 = iVar11 + 1;
        *puVar6 = uVar4;
        puVar6[1] = uVar1;
        if (iVar11 == 8) {
          uVar4 = (uint)(puVar8 + 2 == param_2);
          break;
        }
      }
      lVar10 = lVar10 + 8;
      puVar9 = puVar8;
      puVar6 = puVar8 + 2;
    }
    uVar4 = puVar8 == param_2 | uVar4;
    goto switchD_0021b9d4_caseD_0;
  }
  uVar4 = 1;
switchD_0021b9d4_caseD_0:
  return uVar4 & 1;
}

