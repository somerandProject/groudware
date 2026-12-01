// rea decompile_all
// name: FUN_003cac7c
// address: 0x3cac7c
// body: available
// range: 0x3cac7c-0x3caf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3caf44 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cac7c(undefined1 (*param_1) [16],byte *param_2,uint param_3,uint param_4,long param_5,
                 float *param_6,uint param_7,float *param_8)

{
  void *__dest;
  undefined8 *puVar1;
  float fVar2;
  byte bVar3;
  void *__ptr;
  float *pfVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 (*pauVar7) [16];
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined1 (*pauVar14) [16];
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar20;
  int iVar21;
  undefined1 auVar19 [16];
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  uVar17 = (ulong)param_7;
  uVar16 = (ulong)param_3;
  if (((DAT_004ae030 & 1) == 0) && (iVar18 = FUN_00488f74(&DAT_004ae030), iVar18 != 0)) {
    bVar3 = FUN_003cd224();
    DAT_004ae028 = bVar3 & 1;
    FUN_004890d0(&DAT_004ae030);
  }
  if (((param_4 & 0xf) == 0) && (DAT_004ae028 != 0)) {
    if ((0 < (int)param_3) && (0 < (int)param_7)) {
      uVar10 = 0;
      do {
        pbVar12 = param_2 + 1;
        bVar3 = *param_2;
        pfVar8 = param_6;
        pfVar4 = param_8;
        uVar9 = uVar17;
        if ((ulong)bVar3 == 0) {
          do {
            uVar9 = uVar9 - 1;
            *pfVar4 = *pfVar4 + *pfVar8 * 0.0;
            pfVar4 = pfVar4 + uVar16;
            pfVar8 = pfVar8 + 1;
          } while (uVar9 != 0);
        }
        else {
          lVar15 = param_5;
          do {
            pbVar5 = pbVar12;
            pauVar7 = param_1;
            do {
              auVar19 = *pauVar7;
              pauVar7 = pauVar7 + 1;
              pbVar6 = pbVar5 + 1;
              auVar19 = NEON_sdot(*(undefined1 (*) [16])(lVar15 + (ulong)*pbVar5 * 0x10),auVar19,1);
              pbVar5 = pbVar6;
            } while ((long)pbVar6 < (long)(param_2 + (ulong)bVar3 + 1));
            uVar9 = uVar9 - 1;
            *pfVar4 = *pfVar4 + *pfVar8 * (float)(auVar19._0_4_ + auVar19._4_4_ +
                                                 auVar19._8_4_ + auVar19._12_4_);
            pfVar4 = pfVar4 + uVar16;
            lVar15 = lVar15 + (int)param_4;
            pfVar8 = pfVar8 + 1;
          } while (uVar9 != 0);
          pbVar12 = pbVar6;
          param_1 = pauVar7;
        }
        uVar10 = uVar10 + 1;
        param_8 = param_8 + 1;
        param_2 = pbVar12;
      } while (uVar10 != uVar16);
    }
    return;
  }
  __ptr = malloc((long)(int)param_4 + 4);
  __dest = __ptr;
  if (((ulong)__ptr & 3) != 0) {
    __dest = (void *)(((ulong)__ptr & 0xfffffffffffffffc) + 4);
  }
  if (0 < (int)param_7) {
    uVar10 = 0;
    do {
      fVar2 = param_6[uVar10];
      memcpy(__dest,(void *)(param_5 + (long)(int)uVar10 * (long)(int)param_4),(long)(int)param_4);
      if (0 < (int)param_3) {
        uVar9 = 0;
        pbVar12 = param_2;
        pauVar7 = param_1;
        do {
          while( true ) {
            bVar3 = *pbVar12;
            uVar11 = (uint)bVar3;
            if (bVar3 == 0) break;
            uVar13 = (ulong)(bVar3 - 1);
            iVar18 = 0;
            iVar20 = 0;
            iVar21 = 0;
            iVar22 = 0;
            Hint_Prefetch(pauVar7,0,0,0);
            pbVar5 = pbVar12 + 1;
            pauVar14 = pauVar7;
            do {
              uVar11 = uVar11 - 1;
              puVar1 = (undefined8 *)((long)__dest + (ulong)*pbVar5 * 0x10);
              uVar24 = puVar1[1];
              uVar23 = *puVar1;
              uVar26 = *(undefined8 *)(*pauVar14 + 8);
              uVar25 = *(undefined8 *)*pauVar14;
              iVar18 = iVar18 + (int)(short)((short)(char)uVar23 * (short)(char)uVar25 +
                                            (short)(char)uVar24 * (short)(char)uVar26) +
                                (int)(short)((short)(char)((ulong)uVar23 >> 8) *
                                             (short)(char)((ulong)uVar25 >> 8) +
                                            (short)(char)((ulong)uVar24 >> 8) *
                                            (short)(char)((ulong)uVar26 >> 8));
              iVar20 = iVar20 + (int)(short)((short)(char)((ulong)uVar23 >> 0x10) *
                                             (short)(char)((ulong)uVar25 >> 0x10) +
                                            (short)(char)((ulong)uVar24 >> 0x10) *
                                            (short)(char)((ulong)uVar26 >> 0x10)) +
                                (int)(short)((short)(char)((ulong)uVar23 >> 0x18) *
                                             (short)(char)((ulong)uVar25 >> 0x18) +
                                            (short)(char)((ulong)uVar24 >> 0x18) *
                                            (short)(char)((ulong)uVar26 >> 0x18));
              iVar21 = iVar21 + (int)(short)((short)(char)((ulong)uVar23 >> 0x20) *
                                             (short)(char)((ulong)uVar25 >> 0x20) +
                                            (short)(char)((ulong)uVar24 >> 0x20) *
                                            (short)(char)((ulong)uVar26 >> 0x20)) +
                                (int)(short)((short)(char)((ulong)uVar23 >> 0x28) *
                                             (short)(char)((ulong)uVar25 >> 0x28) +
                                            (short)(char)((ulong)uVar24 >> 0x28) *
                                            (short)(char)((ulong)uVar26 >> 0x28));
              iVar22 = iVar22 + (int)(short)((short)(char)((ulong)uVar23 >> 0x30) *
                                             (short)(char)((ulong)uVar25 >> 0x30) +
                                            (short)(char)((ulong)uVar24 >> 0x30) *
                                            (short)(char)((ulong)uVar26 >> 0x30)) +
                                (int)(short)((short)(char)((ulong)uVar23 >> 0x38) *
                                             (short)(char)((ulong)uVar25 >> 0x38) +
                                            (short)(char)((ulong)uVar24 >> 0x38) *
                                            (short)(char)((ulong)uVar26 >> 0x38));
              pbVar5 = pbVar5 + 1;
              pauVar14 = pauVar14 + 1;
            } while (uVar11 != 0);
            lVar15 = uVar9 + (long)(int)((int)uVar10 * param_3);
            pauVar7 = pauVar7 + uVar13 + 1;
            param_8[lVar15] = param_8[lVar15] + fVar2 * (float)(iVar18 + iVar20 + iVar21 + iVar22);
            uVar9 = uVar9 + 1;
            pbVar12 = pbVar12 + uVar13 + 2;
            if (uVar9 == uVar16) goto LAB_003cae20;
          }
          uVar9 = uVar9 + 1;
          pbVar12 = pbVar12 + 1;
        } while (uVar9 != uVar16);
      }
LAB_003cae20:
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar17);
  }
  free(__ptr);
  return;
}

