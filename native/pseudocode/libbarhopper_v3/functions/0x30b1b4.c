// rea decompile_all
// name: FUN_0030b1b4
// address: 0x30b1b4
// body: available
// range: 0x30b1b4-0x30b443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b1b4(int param_1,uint param_2,ulong param_3,long param_4,long param_5)

{
  byte *pbVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  char *pcVar18;
  int local_68;
  int iStack_64;
  
  if (0 < (int)param_2) {
    uVar17 = param_3 & 0xffffffff;
    uVar15 = 0;
    iVar7 = (int)param_3;
    lVar11 = (long)iVar7;
    pcVar18 = (char *)(param_4 + 1);
    param_3 = param_3 & 0xfffffffe;
    do {
      if (iVar7 < 1) {
        FUN_002f2ba8(0,0xffffffff,&iStack_64,&local_68);
      }
      else {
        if (iVar7 == 1) {
          iVar9 = 0;
          uVar12 = 0;
LAB_0030b2c0:
          lVar10 = uVar17 - uVar12;
          pcVar8 = (char *)(param_4 + uVar12);
          do {
            lVar10 = lVar10 + -1;
            iVar9 = iVar9 + (*pcVar8 - param_1) * (*pcVar8 - param_1);
            pcVar8 = pcVar8 + 1;
          } while (lVar10 != 0);
        }
        else {
          iVar16 = 0;
          iVar9 = 0;
          uVar12 = param_3;
          pcVar8 = pcVar18;
          do {
            pbVar1 = (byte *)(pcVar8 + -1);
            cVar5 = *pcVar8;
            uVar12 = uVar12 - 2;
            pcVar8 = pcVar8 + 2;
            iVar16 = iVar16 + ((uint)*pbVar1 - param_1) * ((uint)*pbVar1 - param_1);
            iVar9 = iVar9 + (cVar5 - param_1) * (cVar5 - param_1);
          } while (uVar12 != 0);
          iVar9 = iVar9 + iVar16;
          uVar12 = param_3;
          if (param_3 != uVar17) goto LAB_0030b2c0;
        }
        FUN_002f2ba8(iVar9,0xffffffff,&iStack_64,&local_68);
        if (0 < iVar7) {
          uVar12 = 0;
          uVar3 = 0;
          if (local_68 < -6) {
            uVar3 = -local_68 - 7;
          }
          iVar9 = 1 << (ulong)(local_68 + 7U & 0x1f);
          uVar6 = ~(uint)(-1L << ((ulong)uVar3 & 0x3f));
          if (local_68 < -6) {
            iVar9 = 1;
          }
          if (iStack_64 == -0x80000000) {
            do {
              iVar16 = iVar9 * (*(char *)(param_4 + uVar12) - param_1);
              if (iVar16 == -0x80000000) {
                uVar13 = 0x7fffffff;
              }
              else {
                lVar14 = (long)iVar16 * -0x80000000;
                lVar10 = 0x40000000;
                if (lVar14 < 0) {
                  lVar10 = -0x3fffffff;
                }
                uVar2 = lVar10 + lVar14;
                uVar4 = uVar2 + 0x7fffffff;
                if (-1 < (long)uVar2) {
                  uVar4 = uVar2;
                }
                uVar13 = (uint)(uVar4 >> 0x1f);
              }
              iVar16 = (int)uVar13 >> (uVar3 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar6)) {
                iVar16 = iVar16 + 1;
              }
              if (iVar16 < -0x7f) {
                iVar16 = -0x80;
              }
              if (0x7e < iVar16) {
                iVar16 = 0x7f;
              }
              *(char *)(param_5 + uVar12) = (char)iVar16;
              uVar12 = uVar12 + 1;
            } while (uVar17 != uVar12);
          }
          else {
            do {
              iVar16 = iVar9 * (*(char *)(param_4 + uVar12) - param_1);
              lVar10 = (long)iStack_64;
              if (iVar16 != iStack_64) {
                lVar10 = (long)iVar16;
              }
              lVar10 = lVar10 * iStack_64;
              lVar14 = 0x40000000;
              if (lVar10 < 0) {
                lVar14 = -0x3fffffff;
              }
              uVar2 = lVar14 + lVar10;
              uVar4 = uVar2 + 0x7fffffff;
              if (-1 < (long)uVar2) {
                uVar4 = uVar2;
              }
              uVar13 = (uint)(uVar4 >> 0x1f);
              iVar16 = (int)uVar13 >> (uVar3 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar6)) {
                iVar16 = iVar16 + 1;
              }
              if (iVar16 < -0x7f) {
                iVar16 = -0x80;
              }
              if (0x7e < iVar16) {
                iVar16 = 0x7f;
              }
              *(char *)(param_5 + uVar12) = (char)iVar16;
              uVar12 = uVar12 + 1;
            } while (uVar17 != uVar12);
          }
        }
      }
      uVar15 = uVar15 + 1;
      pcVar18 = pcVar18 + lVar11;
      param_4 = param_4 + lVar11;
      param_5 = param_5 + lVar11;
    } while (uVar15 != param_2);
  }
  return;
}

