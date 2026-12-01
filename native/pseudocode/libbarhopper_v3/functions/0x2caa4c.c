// rea decompile_all
// name: FUN_002caa4c
// address: 0x2caa4c
// body: available
// range: 0x2caa4c-0x2cac47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002caa4c(int param_1,int param_2,int param_3,int param_4,long param_5,int param_6,
                 int param_7,int param_8,float *param_9,int param_10,int param_11,int param_12,
                 long param_13)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ulong uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (0 < param_8) {
    iVar3 = param_1 + -1;
    uVar1 = (ulong)(param_7 - 1U) + 1;
    iVar5 = 0;
    uVar10 = uVar1 & 0x1fffffff8;
    do {
      iVar12 = iVar5 * param_2;
      iVar11 = 0;
      if (param_1 != 0) {
        iVar11 = ((iVar3 + param_6) - iVar12) / param_1;
      }
      iVar2 = 0;
      if (param_1 != 0) {
        iVar2 = ((iVar3 + param_4 + param_6) - iVar12) / param_1;
      }
      if (iVar11 <= param_10) {
        iVar11 = param_10;
      }
      if (param_11 <= iVar2) {
        iVar2 = param_11;
      }
      if ((iVar11 < iVar2) && (0 < param_3)) {
        pfVar9 = (float *)(param_5 + (long)(((iVar12 - param_6) + iVar11 * param_1) * param_3) * 4);
        pfVar13 = (float *)(param_13 + (long)((iVar11 - param_10) * param_12) * 4);
        do {
          if (param_7 < 1) {
            pfVar8 = pfVar9 + (param_3 - 1);
          }
          else {
            iVar12 = 0;
            pfVar15 = param_9;
            do {
              pfVar8 = pfVar9;
              fVar17 = *pfVar8;
              if ((param_7 - 1U < 7) || ((pfVar13 < pfVar15 + uVar1 && (pfVar15 < pfVar13 + uVar1)))
                 ) {
                uVar7 = 0;
                pfVar14 = pfVar15;
LAB_002cabac:
                iVar6 = param_7 - uVar7;
                pfVar9 = pfVar13;
                pfVar15 = pfVar14;
                do {
                  pfVar14 = pfVar15 + 1;
                  iVar6 = iVar6 + -1;
                  pfVar13 = pfVar9 + 1;
                  *pfVar9 = *pfVar9 + fVar17 * *pfVar15;
                  pfVar9 = pfVar13;
                  pfVar15 = pfVar14;
                } while (iVar6 != 0);
              }
              else {
                pfVar9 = pfVar13 + 4;
                pfVar14 = pfVar15 + uVar10;
                pfVar13 = pfVar13 + uVar10;
                pfVar15 = pfVar15 + 4;
                uVar16 = uVar10;
                do {
                  pfVar4 = pfVar15 + -2;
                  uVar18 = *(undefined8 *)(pfVar15 + -4);
                  uVar20 = *(undefined8 *)(pfVar15 + 2);
                  uVar19 = *(undefined8 *)pfVar15;
                  uVar16 = uVar16 - 8;
                  pfVar15 = pfVar15 + 8;
                  *(ulong *)(pfVar9 + -2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -2) >> 0x20) +
                                fVar17 * (float)((ulong)*(undefined8 *)pfVar4 >> 0x20),
                                (float)*(undefined8 *)(pfVar9 + -2) +
                                fVar17 * (float)*(undefined8 *)pfVar4);
                  *(ulong *)(pfVar9 + -4) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -4) >> 0x20) +
                                fVar17 * (float)((ulong)uVar18 >> 0x20),
                                (float)*(undefined8 *)(pfVar9 + -4) + fVar17 * (float)uVar18);
                  *(ulong *)(pfVar9 + 2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) +
                                fVar17 * (float)((ulong)uVar20 >> 0x20),
                                (float)*(undefined8 *)(pfVar9 + 2) + fVar17 * (float)uVar20);
                  *(ulong *)pfVar9 =
                       CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) +
                                fVar17 * (float)((ulong)uVar19 >> 0x20),
                                (float)*(undefined8 *)pfVar9 + fVar17 * (float)uVar19);
                  pfVar9 = pfVar9 + 8;
                } while (uVar16 != 0);
                uVar7 = (uint)uVar1 & 0xfffffff8;
                if (uVar1 != uVar10) goto LAB_002cabac;
              }
              iVar12 = iVar12 + 1;
              pfVar9 = pfVar8 + 1;
              pfVar15 = pfVar14;
            } while (iVar12 != param_3);
          }
          iVar11 = iVar11 + 1;
          pfVar9 = pfVar8 + (long)(iVar3 * param_3) + 1;
        } while (iVar11 != iVar2);
      }
      iVar5 = iVar5 + 1;
      param_9 = param_9 + param_12;
    } while (iVar5 != param_8);
  }
  return;
}

