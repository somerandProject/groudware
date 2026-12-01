// rea decompile_all
// name: FUN_001c4aa8
// address: 0x1c4aa8
// body: available
// range: 0x1c4aa8-0x1c4d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4aa8(char *param_1,int *param_2,uint param_3,undefined8 *param_4,long *param_5)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 local_d0;
  int local_b4;
  float local_a8;
  float fStack_a4;
  
  local_b4 = 0;
  local_d0 = *param_4;
  iVar6 = 0;
  uVar1 = 4;
  if (*param_2 != 5) {
    uVar1 = 6;
  }
  uVar7 = 1;
  fVar9 = 0.0;
  while( true ) {
    uVar8 = (uint)((float)local_d0 + -0.5);
    uVar12 = (uint)((float)((ulong)local_d0 >> 0x20) + -0.5);
    if ((int)(uVar8 | uVar12) < 0) break;
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 4);
    if (*param_1 != '\0') {
      iVar4 = *(int *)(param_1 + 4);
      iVar5 = *(int *)(param_1 + 8);
    }
    if (iVar5 <= (int)uVar8 || iVar4 <= (int)uVar12) break;
    uVar13 = local_d0;
    uVar8 = FUN_001c464c(param_1);
    fVar10 = (float)uVar13;
    if (((uVar7 ^ uVar8) & 1) == 0) {
      local_b4 = local_b4 + 1;
    }
    else {
      if (((param_3 & 1) != 0) && (uVar3 = param_5[1] - *param_5 >> 2, uVar1 <= uVar3)) {
        if (uVar3 == uVar1) {
          fVar9 = (float)FUN_001c4e9c(param_5,*param_2 == 5);
        }
        FUN_001c4ed8(param_4,iVar6);
        iVar4 = (int)(fVar9 * 0.25 + 0.5);
        iVar5 = (int)(fVar9 * 0.5 + 0.5);
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        if (iVar5 < 2) {
          iVar5 = 1;
        }
        for (uVar8 = 0;
            ((int)((float)local_b4 / fVar9) & ((int)((float)local_b4 / fVar9) >> 0x1f ^ 0xffffffffU)
            ) != uVar8; uVar8 = uVar8 + 1) {
          fVar14 = *(float *)(param_4 + 1);
          local_a8 = *(float *)((long)param_4 + 0xc);
          FUN_001c5224(fVar10 - (fVar9 * (float)(int)uVar8 + (float)iVar5) * local_a8);
          iVar2 = FUN_001c4ef0();
          fStack_a4 = -fVar14;
          if (-1 < iVar2) {
LAB_001c4c7c:
            fVar10 = ((float)iVar6 - fVar9 * (float)(int)uVar8) - (float)iVar5;
            fVar14 = *(float *)(param_4 + 1) + (local_a8 * (float)(iVar2 - iVar4)) / fVar10;
            *(float *)(param_4 + 1) = fVar14;
            *(float *)((long)param_4 + 0xc) =
                 *(float *)((long)param_4 + 0xc) + (fStack_a4 * (float)(iVar2 - iVar4)) / fVar10;
            uVar11 = FUN_001c4ed8(param_4,iVar6);
            local_d0 = CONCAT44(fVar14,uVar11);
            break;
          }
          local_a8 = -local_a8;
          FUN_001c5224();
          iVar2 = FUN_001c4ef0();
          if (-1 < iVar2) {
            fStack_a4 = fVar14;
            goto LAB_001c4c7c;
          }
        }
      }
      FUN_001c5218();
      uVar7 = uVar7 ^ 1;
      local_b4 = 1;
    }
    iVar6 = iVar6 + 1;
    local_d0 = CONCAT44((float)((ulong)local_d0 >> 0x20) + (float)((ulong)param_4[1] >> 0x20),
                        (float)local_d0 + (float)param_4[1]);
  }
  FUN_001c5218();
  return;
}

