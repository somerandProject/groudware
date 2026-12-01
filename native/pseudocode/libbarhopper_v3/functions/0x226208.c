// rea decompile_all
// name: FUN_00226208
// address: 0x226208
// body: available
// range: 0x226208-0x2263cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00226208(double *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  double extraout_x8;
  double extraout_x8_00;
  double dVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    goto switchD_00226250_caseD_0;
  case 2:
    pdVar5 = param_2 + -2;
    uVar1 = FUN_00224fc4(pdVar5,param_1);
    if ((uVar1 & 1) != 0) {
      dVar11 = param_1[1];
      dVar3 = *param_1;
      dVar10 = *pdVar5;
      param_1[1] = param_2[-1];
      *param_1 = dVar10;
      param_2[-1] = dVar11;
      *pdVar5 = dVar3;
    }
    break;
  case 3:
    FUN_00225e50(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_00225f5c(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_0022602c(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_00225e50(param_1,param_1 + 2,param_1 + 4,param_3);
    lVar8 = 0;
    iVar9 = 0;
    dVar3 = extraout_x8;
    pdVar5 = param_1 + 6;
    pdVar7 = param_1 + 4;
    while (pdVar6 = pdVar5, uVar2 = SUB84(dVar3,0), pdVar6 != param_2) {
      uVar1 = FUN_00224fc4(pdVar6,pdVar7);
      dVar3 = extraout_x8_00;
      if ((uVar1 & 1) != 0) {
        dVar10 = *pdVar6;
        dVar3 = pdVar6[1];
        lVar4 = lVar8;
        while( true ) {
          *(undefined8 *)((long)param_1 + lVar4 + 0x38) =
               *(undefined8 *)((long)param_1 + lVar4 + 0x28);
          *(undefined8 *)((long)param_1 + lVar4 + 0x30) =
               *(undefined8 *)((long)param_1 + lVar4 + 0x20);
          if (lVar4 == -0x20) break;
          dVar11 = *(double *)((long)param_1 + lVar4 + 0x10);
          if (dVar11 <= dVar10) {
            if (dVar11 < dVar10) {
              pdVar7 = (double *)((long)param_1 + lVar4 + 0x20);
              goto LAB_00226320;
            }
            if ((ulong)*(double *)((long)param_1 + lVar4 + 0x18) <= (ulong)dVar3) goto LAB_00226320;
          }
          pdVar7 = pdVar7 + -2;
          lVar4 = lVar4 + -0x10;
        }
        pdVar7 = param_1;
LAB_00226320:
        iVar9 = iVar9 + 1;
        *pdVar7 = dVar10;
        pdVar7[1] = dVar3;
        if (iVar9 == 8) {
          uVar2 = (uint)(pdVar6 + 2 == param_2);
          break;
        }
      }
      lVar8 = lVar8 + 0x10;
      pdVar7 = pdVar6;
      pdVar5 = pdVar6 + 2;
    }
    uVar2 = pdVar6 == param_2 | uVar2;
    goto switchD_00226250_caseD_0;
  }
  uVar2 = 1;
switchD_00226250_caseD_0:
  return uVar2 & 1;
}

