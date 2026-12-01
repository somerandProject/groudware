// rea decompile_all
// name: FUN_001c5238
// address: 0x1c5238
// body: available
// range: 0x1c5238-0x1c549f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c5238(undefined1 param_1 [16],float param_2,undefined8 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,long *param_8)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined1 uStack_b0;
  char local_af;
  int local_a4;
  int local_9c;
  undefined1 uStack_90;
  char local_8f;
  int local_84;
  int local_7c;
  
  iVar2 = (int)((ulong)(param_8[4] - param_8[3]) >> 2) / 2;
  FUN_001c54a0(&uStack_90,param_4,param_5,-param_6,-param_7,param_3);
  lVar3 = param_8[4];
  lVar4 = param_8[3];
  pfVar1 = (float *)*param_8;
  lVar7 = param_8[1];
  FUN_001c56a0(&uStack_90);
  uVar5 = FUN_001c5700();
  pfVar9 = (float *)(lVar7 + (long)iVar2 * -8 +
                    ((ulong)((uint)((int)lVar3 - (int)lVar4) >> 2) & 1) * -8);
LAB_001c52d0:
  fVar12 = param_2;
  fVar11 = (float)FUN_001c56a0(&uStack_90);
  param_2 = fVar12;
  if (local_8f < '\x01') {
    if (local_7c < local_84) goto LAB_001c5340;
  }
  else if (local_84 < local_7c) goto LAB_001c5340;
  uVar6 = FUN_001c464c(param_3,(int)fVar11,(int)fVar12);
  if ((uVar5 & 1) != (uVar6 & 1)) {
    pfVar10 = pfVar9 + -2;
    *pfVar10 = fVar11;
    pfVar9[-1] = fVar12;
    if (pfVar10 == pfVar1) goto LAB_001c535c;
    uVar5 = uVar5 ^ 1;
    pfVar9 = pfVar10;
  }
  goto LAB_001c52d0;
LAB_001c5340:
  pfVar10 = pfVar9;
  if (pfVar9 == pfVar1 + 2) {
    pfVar10 = pfVar9 + -2;
    *pfVar10 = fVar11;
    pfVar9[-1] = fVar12;
  }
  if (pfVar10 != pfVar1) {
    return 0;
  }
LAB_001c535c:
  FUN_001c54a0(&uStack_b0,param_4,param_5,param_6,param_7,param_3);
  lVar7 = *param_8;
  pfVar1 = (float *)param_8[1];
  FUN_001c56a0(&uStack_b0);
  uVar5 = FUN_001c5700();
  pfVar9 = (float *)(lVar7 + (long)iVar2 * 8 + 8);
  do {
    fVar12 = param_2;
    fVar11 = (float)FUN_001c56a0(&uStack_b0);
    if (local_af < '\x01') {
      if (local_9c < local_a4) {
LAB_001c5400:
        pfVar10 = pfVar9;
        if (pfVar9 == pfVar1 + -2) {
          pfVar10 = pfVar9 + 2;
          *pfVar9 = fVar11;
          pfVar9[1] = fVar12;
        }
        if (pfVar10 != pfVar1) {
          return 0;
        }
LAB_001c5428:
        lVar7 = 0;
        *(undefined4 *)(param_8 + 6) = 0;
        uVar8 = 0;
        while( true ) {
          if ((ulong)(param_8[1] - *param_8 >> 3) <= uVar8 + 1) break;
          fVar11 = (float)FUN_001c4630(*param_8 + lVar7 + 8);
          lVar7 = lVar7 + 8;
          *(float *)(param_8 + 6) = fVar11 + *(float *)(param_8 + 6);
          *(int *)(param_8[3] + uVar8 * 4) = (int)fVar11;
          uVar8 = uVar8 + 1;
        }
        return 1;
      }
    }
    else if (local_a4 < local_9c) goto LAB_001c5400;
    param_2 = fVar12;
    uVar6 = FUN_001c464c(param_3,(int)fVar11,(int)fVar12);
    if ((uVar5 & 1) != (uVar6 & 1)) {
      *pfVar9 = fVar11;
      pfVar9[1] = fVar12;
      if (pfVar9 + 2 == pfVar1) goto LAB_001c5428;
      uVar5 = uVar5 ^ 1;
      pfVar9 = pfVar9 + 2;
    }
  } while( true );
}

