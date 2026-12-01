// rea decompile_all
// name: FUN_003cb110
// address: 0x3cb110
// body: available
// range: 0x3cb110-0x3cb213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cb210 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cb110(float param_1,ulong param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  float *pfVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if ((param_2 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)(param_3 & 0xfffffff0) < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    pfVar3 = (float *)(param_4 + 0x20);
    do {
      pcVar4 = (char *)(param_2 + uVar2);
      uVar2 = uVar2 + 0x10;
      auVar11._0_4_ = (int)(short)*pcVar4;
      auVar11._4_4_ = (int)(short)pcVar4[1];
      auVar11._8_4_ = (int)(short)pcVar4[2];
      auVar11._12_4_ = (int)(short)pcVar4[3];
      auVar9._0_4_ = (int)(short)pcVar4[4];
      auVar9._4_4_ = (int)(short)pcVar4[5];
      auVar9._8_4_ = (int)(short)pcVar4[6];
      auVar9._12_4_ = (int)(short)pcVar4[7];
      auVar12._0_4_ = (int)(short)pcVar4[8];
      auVar12._4_4_ = (int)(short)pcVar4[9];
      auVar12._8_4_ = (int)(short)pcVar4[10];
      auVar12._12_4_ = (int)(short)pcVar4[0xb];
      auVar7._0_4_ = (int)(short)pcVar4[0xc];
      auVar7._4_4_ = (int)(short)pcVar4[0xd];
      auVar7._8_4_ = (int)(short)pcVar4[0xe];
      auVar7._12_4_ = (int)(short)pcVar4[0xf];
      auVar11 = NEON_scvtf(auVar11,4);
      auVar9 = NEON_scvtf(auVar9,4);
      auVar12 = NEON_scvtf(auVar12,4);
      auVar7 = NEON_scvtf(auVar7,4);
      pfVar3[-6] = param_1 * auVar11._8_4_;
      pfVar3[-5] = param_1 * auVar11._12_4_;
      pfVar3[-8] = param_1 * auVar11._0_4_;
      pfVar3[-7] = param_1 * auVar11._4_4_;
      pfVar3[-2] = param_1 * auVar9._8_4_;
      pfVar3[-1] = param_1 * auVar9._12_4_;
      pfVar3[-4] = param_1 * auVar9._0_4_;
      pfVar3[-3] = param_1 * auVar9._4_4_;
      pfVar3[2] = param_1 * auVar12._8_4_;
      pfVar3[3] = param_1 * auVar12._12_4_;
      *pfVar3 = param_1 * auVar12._0_4_;
      pfVar3[1] = param_1 * auVar12._4_4_;
      pfVar3[6] = param_1 * auVar7._8_4_;
      pfVar3[7] = param_1 * auVar7._12_4_;
      pfVar3[4] = param_1 * auVar7._0_4_;
      pfVar3[5] = param_1 * auVar7._4_4_;
      pfVar3 = pfVar3 + 0x10;
    } while (uVar2 < (param_3 & 0xfffffff0));
  }
  uVar1 = (uint)uVar2;
  if ((param_3 >> 3 & 1) != 0) {
    uVar6 = *(undefined8 *)(param_2 + (uVar2 & 0xffffffff));
    pfVar3 = (float *)(param_4 + (uVar2 & 0xffffffff) * 4);
    uVar1 = uVar1 | 8;
    auVar10._0_4_ = (int)(short)(char)uVar6;
    auVar10._4_4_ = (int)(short)(char)((ulong)uVar6 >> 8);
    auVar10._8_4_ = (int)(short)(char)((ulong)uVar6 >> 0x10);
    auVar10._12_4_ = (int)(short)(char)((ulong)uVar6 >> 0x18);
    auVar8._0_4_ = (int)(short)(char)((ulong)uVar6 >> 0x20);
    auVar8._4_4_ = (int)(short)(char)((ulong)uVar6 >> 0x28);
    auVar8._8_4_ = (int)(short)(char)((ulong)uVar6 >> 0x30);
    auVar8._12_4_ = (int)(short)(char)((ulong)uVar6 >> 0x38);
    auVar9 = NEON_scvtf(auVar10,4);
    auVar7 = NEON_scvtf(auVar8,4);
    pfVar3[2] = param_1 * auVar9._8_4_;
    pfVar3[3] = param_1 * auVar9._12_4_;
    *pfVar3 = param_1 * auVar9._0_4_;
    pfVar3[1] = param_1 * auVar9._4_4_;
    *(ulong *)(pfVar3 + 6) = CONCAT44(param_1 * auVar7._12_4_,param_1 * auVar7._8_4_);
    *(ulong *)(pfVar3 + 4) = CONCAT44(param_1 * auVar7._4_4_,param_1 * auVar7._0_4_);
  }
  if ((int)uVar1 < (int)param_3) {
    lVar5 = (long)(int)param_3 - (long)(int)uVar1;
    pfVar3 = (float *)(param_4 + (long)(int)uVar1 * 4);
    pcVar4 = (char *)(param_2 + (long)(int)uVar1);
    do {
      lVar5 = lVar5 + -1;
      *pfVar3 = (float)(int)*pcVar4 * param_1;
      pfVar3 = pfVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (lVar5 != 0);
  }
  return;
}

