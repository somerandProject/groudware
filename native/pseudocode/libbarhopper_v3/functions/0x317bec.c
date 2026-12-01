// rea decompile_all
// name: FUN_00317bec
// address: 0x317bec
// body: available
// range: 0x317bec-0x317f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00317c4c) */
/* WARNING: Removing unreachable block (ram,0x00317ddc) */

void FUN_00317bec(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float __x;
  
  lVar1 = param_1[1];
  fVar8 = *(float *)(*(long *)(lVar1 + 0x18) + (param_3 + *(long *)(lVar1 + 0x28) * param_2) * 4);
  fVar5 = fVar8 * fVar8;
  lVar2 = ((long *)*param_1)[2];
  lVar3 = *(long *)*param_1;
  fVar4 = expf(fVar8);
  fVar6 = *(float *)(*(long *)(lVar1 + 0x38) + (param_3 + *(long *)(lVar1 + 0x48) * param_2) * 4);
  __x = *(float *)(*(long *)(lVar1 + 0x60) + (param_3 + *(long *)(lVar1 + 0x70) * param_2) * 4);
  if (-9.0 <= fVar8) {
    fVar4 = (fVar8 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 4.37031e-11 + 1.1562732e-07) + 6.085749e-05
                                       ) + 0.008513771) + 0.24828795)) /
            (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 6.1024737e-13 + 5.7610214e-09) +
                                       6.291068e-06) + 0.0017019882) + 0.11681765) + 0.9931519) +
            0.5;
  }
  fVar5 = fVar6;
  if (7.905311 < fVar6) {
    fVar5 = 7.905311;
  }
  if (fVar5 <= -7.905311) {
    fVar5 = -7.905311;
  }
  fVar8 = -NAN;
  if (0.0004 <= ABS(fVar6)) {
    fVar8 = 0.0;
  }
  fVar7 = __x * __x;
  fVar6 = fVar5 * fVar5;
  fVar6 = (fVar5 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * -2.7607684e-16 +
                                                                2.000188e-13) + -8.604672e-11) +
                                              5.1222973e-08) + 1.48572235e-05) + 0.00063726195) +
                   0.0048935246)) /
          (fVar6 * (fVar6 * (fVar6 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) + 0.004893525);
  if (fVar8 != 0.0) {
    fVar6 = fVar5;
  }
  fVar5 = expf(__x);
  if (-9.0 <= __x) {
    fVar5 = (__x * (fVar7 * (fVar7 * (fVar7 * (fVar7 * 4.37031e-11 + 1.1562732e-07) + 6.085749e-05)
                            + 0.008513771) + 0.24828795)) /
            (fVar7 * (fVar7 * (fVar7 * (fVar7 * (fVar7 * 6.1024737e-13 + 5.7610214e-09) +
                                       6.291068e-06) + 0.0017019882) + 0.11681765) + 0.9931519) +
            0.5;
  }
  *(float *)(lVar3 + (param_3 + lVar2 * param_2) * 4) =
       *(float *)(*(long *)(lVar1 + 0x78) + (param_3 + *(long *)(lVar1 + 0x88) * param_2) * 4) *
       fVar5 + fVar4 * fVar6;
  return;
}

