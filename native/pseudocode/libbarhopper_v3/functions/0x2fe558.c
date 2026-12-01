// rea decompile_all
// name: FUN_002fe558
// address: 0x2fe558
// body: available
// range: 0x2fe558-0x2fe80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe558(long param_1,long param_2,int *param_3,long param_4,int *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 *param_8,int *param_9,
                 long param_10,uint param_11,int param_12)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  float *pfVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  iVar5 = *param_5;
  piVar13 = param_5 + 2;
  piVar17 = *(int **)piVar13;
  fVar22 = *(float *)(param_2 + 0x1c);
  fVar21 = *(float *)(param_2 + 0x20);
  piVar1 = piVar17 + 1;
  if (iVar5 < 6) {
    piVar1 = param_5 + 3;
  }
  piVar2 = piVar17;
  if (iVar5 < 6) {
    piVar2 = piVar13;
  }
  piVar8 = piVar17;
  if (iVar5 < 6) {
    piVar8 = piVar13;
  }
  if (iVar5 < 6) {
    piVar17 = piVar13;
  }
  iVar3 = *(int *)((long)piVar17 +
                  (-(ulong)(iVar5 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar5 - 1U) << 2));
  uVar6 = *param_3 - 1;
  uVar4 = *(uint *)((long)piVar8 +
                   (-(ulong)(iVar5 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar5 - 2U) << 2));
  piVar17 = *(int **)(param_3 + 2);
  if (*param_3 < 6) {
    piVar17 = param_3 + 2;
  }
  iVar5 = *(int *)((long)piVar17 +
                  (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2));
  uVar6 = *param_9 - 1;
  if (iVar3 <= iVar5) {
    iVar5 = iVar3;
  }
  piVar17 = *(int **)(param_9 + 2);
  if (*param_9 < 6) {
    piVar17 = param_9 + 2;
  }
  uVar6 = *(uint *)((long)piVar17 +
                   (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2));
  if ((int)uVar4 <= (int)uVar6) {
    uVar6 = uVar4;
  }
  thunk_FUN_003cabb0(param_6,*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 4,
                     *(long *)(*(long *)(param_1 + 0x10) + 0x28) + 4,*piVar2,*piVar1,
                     param_4 + (long)(int)(iVar5 * param_11) * 4,param_12 - param_11,
                     param_10 + (long)(int)(uVar6 * param_11) * 4,fVar21,0,fVar22,0);
  if (((int)param_11 < param_12) && (0 < (int)uVar6)) {
    lVar15 = (long)(int)param_11;
    uVar16 = (ulong)uVar6;
    lVar18 = lVar15 * uVar16;
    lVar14 = 0;
    uVar19 = uVar16 & 0xfffffffc;
    pfVar20 = (float *)(param_10 + lVar18 * 4);
    do {
      if (param_8 == (undefined8 *)0x0) {
        uVar9 = 0;
        if (3 < uVar6) {
          uVar10 = uVar19;
          do {
            pfVar12 = (float *)((long)pfVar20 + uVar9);
            uVar10 = uVar10 - 4;
            fVar23 = *pfVar12 + 0.0;
            fVar24 = pfVar12[1] + 0.0;
            fVar25 = pfVar12[2] + 0.0;
            fVar26 = pfVar12[3] + 0.0;
            fVar23 = (float)((uint)fVar23 ^ ((uint)fVar23 ^ (uint)fVar22) & -(uint)(fVar23 < fVar22)
                            );
            fVar24 = (float)((uint)fVar24 ^ ((uint)fVar24 ^ (uint)fVar22) & -(uint)(fVar24 < fVar22)
                            );
            fVar25 = (float)((uint)fVar25 ^ ((uint)fVar25 ^ (uint)fVar22) & -(uint)(fVar25 < fVar22)
                            );
            fVar26 = (float)((uint)fVar26 ^ ((uint)fVar26 ^ (uint)fVar22) & -(uint)(fVar26 < fVar22)
                            );
            puVar7 = (uint *)((long)pfVar20 + uVar9);
            puVar7[2] = (uint)fVar25 ^ ((uint)fVar25 ^ (uint)fVar21) & -(uint)(fVar21 < fVar25);
            puVar7[3] = (uint)fVar26 ^ ((uint)fVar26 ^ (uint)fVar21) & -(uint)(fVar21 < fVar26);
            *puVar7 = (uint)fVar23 ^ ((uint)fVar23 ^ (uint)fVar21) & -(uint)(fVar21 < fVar23);
            puVar7[1] = (uint)fVar24 ^ ((uint)fVar24 ^ (uint)fVar21) & -(uint)(fVar21 < fVar24);
            uVar9 = uVar9 + 0x10;
          } while (uVar10 != 0);
          uVar9 = uVar19;
          if (uVar19 == uVar16) goto LAB_002fe6c0;
        }
        do {
          uVar10 = uVar9 + 1;
          fVar23 = fVar22;
          if (fVar22 <= pfVar20[uVar9] + 0.0) {
            fVar23 = pfVar20[uVar9] + 0.0;
          }
          fVar24 = fVar21;
          if (fVar23 <= fVar21) {
            fVar24 = fVar23;
          }
          pfVar20[uVar9] = fVar24;
          uVar9 = uVar10;
        } while (uVar16 != uVar10);
      }
      else {
        if (3 < uVar6) {
          if ((param_10 + (lVar18 + lVar14 * uVar16) * 4 < (long)param_8 + uVar16 * 4) &&
             (param_8 < (undefined8 *)
                        (param_10 + lVar14 * uVar16 * 4 +
                        ((-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_11 << 2) +
                        4) * uVar16))) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar19;
            puVar11 = param_8;
            pfVar12 = pfVar20;
            do {
              uVar9 = uVar9 - 4;
              fVar23 = *pfVar12 + (float)*puVar11;
              fVar24 = pfVar12[1] + (float)((ulong)*puVar11 >> 0x20);
              fVar25 = pfVar12[2] + (float)puVar11[1];
              fVar26 = pfVar12[3] + (float)((ulong)puVar11[1] >> 0x20);
              fVar23 = (float)((uint)fVar23 ^
                              ((uint)fVar23 ^ (uint)fVar22) & -(uint)(fVar23 < fVar22));
              fVar24 = (float)((uint)fVar24 ^
                              ((uint)fVar24 ^ (uint)fVar22) & -(uint)(fVar24 < fVar22));
              fVar25 = (float)((uint)fVar25 ^
                              ((uint)fVar25 ^ (uint)fVar22) & -(uint)(fVar25 < fVar22));
              fVar26 = (float)((uint)fVar26 ^
                              ((uint)fVar26 ^ (uint)fVar22) & -(uint)(fVar26 < fVar22));
              pfVar12[2] = (float)((uint)fVar25 ^
                                  ((uint)fVar25 ^ (uint)fVar21) & -(uint)(fVar21 < fVar25));
              pfVar12[3] = (float)((uint)fVar26 ^
                                  ((uint)fVar26 ^ (uint)fVar21) & -(uint)(fVar21 < fVar26));
              *pfVar12 = (float)((uint)fVar23 ^
                                ((uint)fVar23 ^ (uint)fVar21) & -(uint)(fVar21 < fVar23));
              pfVar12[1] = (float)((uint)fVar24 ^
                                  ((uint)fVar24 ^ (uint)fVar21) & -(uint)(fVar21 < fVar24));
              puVar11 = puVar11 + 2;
              pfVar12 = pfVar12 + 4;
            } while (uVar9 != 0);
            uVar9 = uVar19;
            if (uVar19 == uVar16) goto LAB_002fe6c0;
          }
        }
        else {
          uVar9 = 0;
        }
        do {
          uVar10 = uVar9 + 1;
          fVar24 = pfVar20[uVar9] + *(float *)((long)param_8 + uVar9 * 4);
          fVar23 = fVar22;
          if (fVar22 <= fVar24) {
            fVar23 = fVar24;
          }
          fVar24 = fVar21;
          if (fVar23 <= fVar21) {
            fVar24 = fVar23;
          }
          pfVar20[uVar9] = fVar24;
          uVar9 = uVar10;
        } while (uVar16 != uVar10);
      }
LAB_002fe6c0:
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 1;
      pfVar20 = pfVar20 + uVar16;
    } while (lVar15 != param_12);
  }
  return;
}

