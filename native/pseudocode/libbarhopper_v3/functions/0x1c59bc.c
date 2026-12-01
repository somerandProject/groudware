// rea decompile_all
// name: FUN_001c59bc
// address: 0x1c59bc
// body: available
// range: 0x1c59bc-0x1c5c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c59bc(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float unaff_s8;
  long local_c8 [3];
  int *local_b0 [3];
  int *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  
  uVar9 = (param_1[1] - *param_1) / 0x550;
  if (1 < uVar9) {
    local_98 = (int *)CONCAT71(local_98._1_7_,1);
    FUN_001c5c58(local_c8,uVar9,&local_98);
    lVar7 = *param_1;
    lVar8 = param_1[1];
    lVar15 = 0x550;
    uVar11 = 1;
    for (uVar9 = 0; uVar9 < (ulong)((lVar8 - lVar7) / 0x550); uVar9 = uVar9 + 1) {
      uVar13 = uVar9 >> 6;
      uVar6 = 1L << (uVar9 & 0x3f);
      if ((*(ulong *)(local_c8[0] + uVar13 * 8) & uVar6) != 0) {
        lVar16 = lVar15;
        for (uVar12 = uVar11; uVar12 < (ulong)((lVar8 - lVar7) / 0x550); uVar12 = uVar12 + 1) {
          uVar10 = uVar12 >> 6;
          uVar14 = 1L << (uVar12 & 0x3f);
          if ((*(ulong *)(local_c8[0] + uVar10 * 8) & uVar14) != 0) {
            uVar5 = FUN_001c5e54(lVar7 + uVar9 * 0x550 + 8,lVar7 + lVar16 + 8);
            if ((uVar5 & 1) != 0) {
              lVar8 = lVar7 + uVar9 * 0x550;
              FUN_001c5ca0(lVar8);
              fVar17 = (float)FUN_001c6cc0();
              if ((0.0 < unaff_s8) && (0.0 < fVar17)) {
                FUN_001c5ef8(&local_98,lVar8);
                FUN_001c5ef8(local_b0,lVar7 + lVar16);
                iVar1 = *local_b0[0];
                if (*local_b0[0] <= *local_98) {
                  iVar1 = *local_98;
                }
                iVar2 = local_b0[0][2];
                if (local_b0[0][2] <= local_98[2]) {
                  iVar2 = local_98[2];
                }
                iVar3 = local_b0[0][1];
                if (local_98[1] <= local_b0[0][1]) {
                  iVar3 = local_98[1];
                }
                iVar4 = local_b0[0][3];
                if (local_98[3] <= local_b0[0][3]) {
                  iVar4 = local_98[3];
                }
                fVar18 = (float)iVar3 - (float)iVar1;
                fVar19 = (float)iVar4 - (float)iVar2;
                if (fVar18 <= 0.0) {
                  fVar18 = 0.0;
                }
                if (fVar19 <= 0.0) {
                  fVar19 = 0.0;
                }
                unaff_s8 = (fVar18 * fVar19) / ((unaff_s8 + fVar17) - fVar18 * fVar19);
                FUN_001ab3e8(local_b0);
                FUN_001ab3e8(&local_98);
                if (0.0 < unaff_s8) {
                  FUN_001c5ca0(lVar8);
                  fVar17 = (float)FUN_001c6cc0();
                  if (unaff_s8 <= fVar17) {
                    *(ulong *)(local_c8[0] + uVar13 * 8) =
                         *(ulong *)(local_c8[0] + uVar13 * 8) & ~uVar6;
                  }
                  else {
                    *(ulong *)(local_c8[0] + uVar10 * 8) =
                         *(ulong *)(local_c8[0] + uVar10 * 8) & (uVar14 ^ 0xffffffffffffffff);
                  }
                }
              }
            }
          }
          lVar7 = *param_1;
          lVar8 = param_1[1];
          lVar16 = lVar16 + 0x550;
        }
      }
      uVar11 = uVar11 + 1;
      lVar15 = lVar15 + 0x550;
    }
    lVar15 = 0;
    local_98 = (int *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    for (uVar9 = 0; uVar9 < (ulong)((lVar8 - lVar7) / 0x550); uVar9 = uVar9 + 1) {
      if ((*(ulong *)(local_c8[0] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0)
      {
        FUN_001ab110(&local_98,lVar7 + lVar15);
        lVar7 = *param_1;
        lVar8 = param_1[1];
      }
      lVar15 = lVar15 + 0x550;
    }
    FUN_001ac6e0(param_1);
    FUN_001addc4(local_98,uStack_90,param_1);
    FUN_001ac6b8(&local_98);
    FUN_001c1bd4(local_c8);
  }
  return;
}

