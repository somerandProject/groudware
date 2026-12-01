// rea decompile_all
// name: FUN_003cc650
// address: 0x3cc650
// body: available
// range: 0x3cc650-0x3cc85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cc650(long param_1,long param_2,int param_3,int param_4,int *param_5,uint param_6,
                 uint param_7,uint param_8,int param_9,undefined1 *param_10)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  short *psVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  int iVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  undefined1 *puVar19;
  char *pcVar20;
  long lVar21;
  char *pcVar22;
  ulong local_68;
  
  if (0 < (int)param_6) {
    iVar6 = param_3 + 0x8000 >> 0x10;
    if (0x7ffeffff < param_3) {
      iVar6 = 0x7fff;
    }
    if (0 < (int)param_8) {
      local_68 = 0;
      uVar8 = (ulong)param_8;
      uVar9 = (ulong)param_7;
      lVar5 = 0;
      lVar7 = (long)(int)param_7;
      psVar3 = (short *)(param_1 + 2);
      uVar4 = uVar9 & 0xfffffffe;
      lVar13 = 1L << ((ulong)(0xe - param_4) & 0x3f);
      puVar14 = param_10;
      do {
        uVar16 = uVar8;
        piVar17 = param_5;
        puVar19 = puVar14;
        if ((int)param_7 < 1) {
          do {
            lVar18 = (long)param_9 +
                     (long)(int)(lVar13 + (long)*piVar17 * (long)iVar6 >>
                                ((ulong)(0xf - param_4) & 0x3f));
            if (0x7e < lVar18) {
              lVar18 = 0x7f;
            }
            if (lVar18 < -0x7f) {
              lVar18 = -0x80;
            }
            uVar16 = uVar16 - 1;
            *puVar19 = (char)lVar18;
            piVar17 = piVar17 + 1;
            puVar19 = puVar19 + 1;
          } while (uVar16 != 0);
        }
        else {
          uVar16 = 0;
          lVar18 = param_2;
          pcVar20 = (char *)(param_2 + 1);
          do {
            lVar21 = (long)param_5[uVar16];
            if (param_7 < 2) {
              uVar11 = 0;
LAB_003cc7e4:
              lVar12 = uVar9 - uVar11;
              pcVar22 = (char *)(lVar18 + uVar11);
              psVar10 = (short *)(param_1 + (lVar5 + uVar11) * 2);
              do {
                lVar12 = lVar12 + -1;
                lVar21 = lVar21 + (long)*pcVar22 * (long)*psVar10;
                pcVar22 = pcVar22 + 1;
                psVar10 = psVar10 + 1;
              } while (lVar12 != 0);
            }
            else {
              lVar12 = 0;
              psVar10 = psVar3;
              uVar11 = uVar4;
              pcVar22 = pcVar20;
              do {
                psVar1 = psVar10 + -1;
                sVar2 = *psVar10;
                psVar10 = psVar10 + 2;
                uVar11 = uVar11 - 2;
                lVar21 = lVar21 + (long)pcVar22[-1] * (long)*psVar1;
                lVar12 = lVar12 + (long)*pcVar22 * (long)sVar2;
                pcVar22 = pcVar22 + 2;
              } while (uVar11 != 0);
              lVar21 = lVar12 + lVar21;
              uVar11 = uVar4;
              if (uVar4 != uVar9) goto LAB_003cc7e4;
            }
            lVar21 = (long)param_9 +
                     (long)(int)(lVar13 + lVar21 * iVar6 >> ((ulong)(0xf - param_4) & 0x3f));
            if (0x7e < lVar21) {
              lVar21 = 0x7f;
            }
            iVar15 = (int)uVar16;
            uVar16 = uVar16 + 1;
            pcVar20 = pcVar20 + lVar7;
            if (lVar21 < -0x7f) {
              lVar21 = -0x80;
            }
            lVar18 = lVar18 + lVar7;
            param_10[local_68 * uVar8 + (long)iVar15] = (char)lVar21;
          } while (uVar16 != uVar8);
        }
        puVar14 = puVar14 + uVar8;
        lVar5 = lVar5 + lVar7;
        psVar3 = (short *)((long)psVar3 +
                          (-(ulong)(param_7 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_7 << 1));
        local_68 = local_68 + 1;
      } while (local_68 != param_6);
    }
  }
  return;
}

