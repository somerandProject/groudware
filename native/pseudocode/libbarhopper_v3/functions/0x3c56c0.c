// rea decompile_all
// name: FUN_003c56c0
// address: 0x3c56c0
// body: available
// range: 0x3c56c0-0x3c582f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c5710 to 0x3c51c4 FUN_003c51c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c56c0(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,uint param_6,long param_7,float *param_8,undefined8 param_9)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 (*pauVar5) [16];
  float *pfVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  ulong uStack_60;
  undefined1 local_58;
  undefined4 uStack_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  uint uStack_48;
  undefined2 uStack_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  
  if ((param_2 & 3) != 0) {
    FUN_003c51c4(param_1,param_2,param_3,param_4,param_5,param_6,param_8);
    return;
  }
  local_34 = 0x100;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_38 = (undefined4)param_3;
  uStack_44 = 0;
  uStack_50 = 0;
  local_4c = (undefined2)param_3;
  uStack_4a = (undefined2)((ulong)param_3 >> 0x10);
  local_40 = 1;
  local_58 = 0;
  local_68 = (ulong)param_2 << 0x20;
  uStack_60 = (ulong)param_6;
  local_70 = 0x7fffffff80000000;
  uStack_48 = param_6;
  local_3c = param_2;
  FUN_00284e90(&local_40,param_1,&uStack_50,param_4,&local_68,param_7,&local_90,param_9);
  iVar1 = param_6 * param_2;
  if (iVar1 < 8) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    pauVar5 = (undefined1 (*) [16])(param_7 + 0x10);
    pfVar6 = param_8;
    do {
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = (int)uVar4 / (int)param_2;
      }
      fVar7 = *(float *)(param_5 + (long)iVar2 * 4);
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = ((int)uVar4 + 4) / (int)param_2;
      }
      auVar9 = NEON_scvtf(pauVar5[-1],4);
      fVar8 = *(float *)(param_5 + (long)iVar2 * 4);
      uVar12 = *(undefined8 *)(pfVar6 + 6);
      uVar11 = *(undefined8 *)(pfVar6 + 4);
      auVar10 = NEON_scvtf(*pauVar5,4);
      uVar4 = uVar4 + 8;
      param_8 = pfVar6 + 8;
      *(ulong *)(pfVar6 + 2) =
           CONCAT44(auVar9._12_4_ * fVar7 + (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20),
                    auVar9._8_4_ * fVar7 + (float)*(undefined8 *)(pfVar6 + 2));
      *(ulong *)pfVar6 =
           CONCAT44(auVar9._4_4_ * fVar7 + (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                    auVar9._0_4_ * fVar7 + (float)*(undefined8 *)pfVar6);
      pfVar6[6] = auVar10._8_4_ * fVar8 + (float)uVar12;
      pfVar6[7] = auVar10._12_4_ * fVar8 + (float)((ulong)uVar12 >> 0x20);
      pfVar6[4] = auVar10._0_4_ * fVar8 + (float)uVar11;
      pfVar6[5] = auVar10._4_4_ * fVar8 + (float)((ulong)uVar11 >> 0x20);
      pauVar5 = pauVar5 + 2;
      pfVar6 = param_8;
    } while ((long)uVar4 <= (long)(iVar1 + -8));
  }
  if ((int)uVar4 < iVar1) {
    uVar4 = uVar4 & 0xffffffff;
    do {
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = (int)uVar4 / (int)param_2;
      }
      lVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *param_8 = *param_8 + *(float *)(param_5 + (long)iVar2 * 4) * (float)*(int *)(param_7 + lVar3)
      ;
      param_8 = param_8 + 1;
    } while (iVar1 != (int)uVar4);
  }
  return;
}

