// rea decompile_all
// name: FUN_00357610
// address: 0x357610
// body: available
// range: 0x357610-0x3580d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00357610(float param_1,float param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7,int param_8,long param_9,long param_10,undefined8 param_11,
                 void *param_12,byte param_13)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  
  uVar3 = param_6 * param_3 * param_7 * param_8;
  memset(param_12,0,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
  if (0 < param_3) {
    lVar12 = 0;
    iVar15 = 0;
    iVar4 = param_6 - 0x20;
    uVar3 = param_6 & 0xffffffe0;
    iVar5 = param_6 - 0x10;
    iVar6 = param_6 - 8;
    iVar7 = param_6 - 4;
    do {
      if (0 < param_7) {
        iVar10 = 0;
        do {
          fVar26 = ((float)iVar10 + 0.5) * param_1 + -0.5;
          if ((param_13 & 1) == 0) {
            fVar26 = (float)iVar10 * param_1;
          }
          iVar2 = (int)fVar26;
          if (param_4 <= (int)fVar26) {
            iVar2 = param_4 + -1;
          }
          if (0 < param_8) {
            uVar1 = (int)fVar26 & ((int)fVar26 >> 0x1f ^ 0xffffffffU);
            iVar11 = 0;
            fVar25 = fVar26 - (float)(int)uVar1;
            fVar26 = ((float)(int)uVar1 - fVar26) + 1.0;
            lVar12 = (long)(int)lVar12;
            do {
              fVar27 = ((float)iVar11 + 0.5) * param_2 + -0.5;
              if ((param_13 & 1) == 0) {
                fVar27 = (float)iVar11 * param_2;
              }
              uVar23 = (int)fVar27 & ((int)fVar27 >> 0x1f ^ 0xffffffffU);
              fVar28 = ((float)(int)uVar23 - fVar27) + 1.0;
              pfVar13 = (float *)((long)param_12 + lVar12 * 4);
              iVar16 = (int)fVar27;
              if (param_5 <= (int)fVar27) {
                iVar16 = param_5 + -1;
              }
              fVar30 = fVar26 * fVar28;
              pfVar14 = (float *)(param_10 +
                                 (long)(int)((uVar23 + (uVar1 + *(int *)(param_9 + 0xc) * iVar15) *
                                                       *(int *)(param_9 + 0x10)) *
                                            *(int *)(param_9 + 0x14)) * 4);
              pfVar22 = pfVar13;
              if (0x1f < (int)param_6) {
                iVar21 = 0;
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  uVar38 = *(undefined8 *)(pfVar14 + 0x12);
                  uVar37 = *(undefined8 *)(pfVar14 + 0x10);
                  uVar40 = *(undefined8 *)(pfVar14 + 0x16);
                  uVar39 = *(undefined8 *)(pfVar14 + 0x14);
                  uVar42 = *(undefined8 *)(pfVar14 + 0x1a);
                  uVar41 = *(undefined8 *)(pfVar14 + 0x18);
                  uVar44 = *(undefined8 *)(pfVar14 + 0x1e);
                  uVar43 = *(undefined8 *)(pfVar14 + 0x1c);
                  iVar21 = iVar21 + 0x20;
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar30 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar30 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar30 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar30 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar30 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar30 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar30 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  *(ulong *)(pfVar22 + 0x12) =
                       CONCAT44(fVar30 * (float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x12) >> 0x20),
                                fVar30 * (float)uVar38 + (float)*(undefined8 *)(pfVar22 + 0x12));
                  *(ulong *)(pfVar22 + 0x10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x10) >> 0x20),
                                fVar30 * (float)uVar37 + (float)*(undefined8 *)(pfVar22 + 0x10));
                  *(ulong *)(pfVar22 + 0x16) =
                       CONCAT44(fVar30 * (float)((ulong)uVar40 >> 0x20) + pfVar22[0x17],
                                fVar30 * (float)uVar40 + pfVar22[0x16]);
                  *(ulong *)(pfVar22 + 0x14) =
                       CONCAT44(fVar30 * (float)((ulong)uVar39 >> 0x20) + pfVar22[0x15],
                                fVar30 * (float)uVar39 + pfVar22[0x14]);
                  *(ulong *)(pfVar22 + 0x1a) =
                       CONCAT44(fVar30 * (float)((ulong)uVar42 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1a) >> 0x20),
                                fVar30 * (float)uVar42 + (float)*(undefined8 *)(pfVar22 + 0x1a));
                  *(ulong *)(pfVar22 + 0x18) =
                       CONCAT44(fVar30 * (float)((ulong)uVar41 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x18) >> 0x20),
                                fVar30 * (float)uVar41 + (float)*(undefined8 *)(pfVar22 + 0x18));
                  *(ulong *)(pfVar22 + 0x1e) =
                       CONCAT44(fVar30 * (float)((ulong)uVar44 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1e) >> 0x20),
                                fVar30 * (float)uVar44 + (float)*(undefined8 *)(pfVar22 + 0x1e));
                  *(ulong *)(pfVar22 + 0x1c) =
                       CONCAT44(fVar30 * (float)((ulong)uVar43 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1c) >> 0x20),
                                fVar30 * (float)uVar43 + (float)*(undefined8 *)(pfVar22 + 0x1c));
                  pfVar22 = pfVar22 + 0x20;
                  pfVar14 = pfVar14 + 0x20;
                  uVar24 = uVar3;
                  if (iVar4 < iVar21) goto joined_r0x00357880;
                } while( true );
              }
              uVar24 = 0;
              if (-1 < iVar5) {
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar30 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar30 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar30 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar30 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar30 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar30 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar30 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  pfVar22 = pfVar22 + 0x10;
                  pfVar14 = pfVar14 + 0x10;
                  uVar24 = uVar24 + 0x10;
joined_r0x00357880:
                } while ((int)uVar24 <= iVar5);
              }
              for (; (int)uVar24 <= iVar6; uVar24 = uVar24 + 8) {
                uVar29 = *(undefined8 *)pfVar14;
                uVar32 = *(undefined8 *)(pfVar14 + 6);
                uVar31 = *(undefined8 *)(pfVar14 + 4);
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                *(ulong *)(pfVar22 + 6) =
                     CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                              fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                *(ulong *)(pfVar22 + 4) =
                     CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                              fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                pfVar14 = pfVar14 + 8;
                pfVar22 = pfVar22 + 8;
              }
              for (; (int)uVar24 <= iVar7; uVar24 = uVar24 + 4) {
                uVar29 = *(undefined8 *)pfVar14;
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                pfVar14 = pfVar14 + 4;
                pfVar22 = pfVar22 + 4;
              }
              if ((int)uVar24 < (int)param_6) {
                uVar17 = (ulong)(~uVar24 + param_6);
                if ((~uVar24 + param_6 < 7) ||
                   ((pfVar22 < pfVar14 + uVar17 + 1 && (pfVar14 < pfVar22 + uVar17 + 1)))) {
                  pfVar20 = pfVar14;
                }
                else {
                  uVar18 = uVar17 + 1 & 0x1fffffff8;
                  pfVar19 = pfVar22 + 4;
                  uVar24 = uVar24 + (int)uVar18;
                  pfVar20 = pfVar14 + uVar18;
                  pfVar22 = pfVar22 + uVar18;
                  pfVar14 = pfVar14 + 4;
                  uVar9 = uVar18;
                  do {
                    pfVar8 = pfVar14 + -2;
                    uVar29 = *(undefined8 *)(pfVar14 + -4);
                    uVar32 = *(undefined8 *)(pfVar14 + 2);
                    uVar31 = *(undefined8 *)pfVar14;
                    uVar9 = uVar9 - 8;
                    pfVar14 = pfVar14 + 8;
                    *(ulong *)(pfVar19 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) +
                                  fVar30 * (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -2) +
                                  fVar30 * (float)*(undefined8 *)pfVar8);
                    *(ulong *)(pfVar19 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) +
                                  fVar30 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -4) + fVar30 * (float)uVar29);
                    *(ulong *)(pfVar19 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) +
                                  fVar30 * (float)((ulong)uVar32 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + 2) + fVar30 * (float)uVar32);
                    *(ulong *)pfVar19 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
                                  fVar30 * (float)((ulong)uVar31 >> 0x20),
                                  (float)*(undefined8 *)pfVar19 + fVar30 * (float)uVar31);
                    pfVar19 = pfVar19 + 8;
                  } while (uVar9 != 0);
                  if (uVar17 + 1 == uVar18) goto LAB_00357994;
                }
                iVar21 = param_6 - uVar24;
                do {
                  iVar21 = iVar21 + -1;
                  *pfVar22 = *pfVar22 + fVar30 * *pfVar20;
                  pfVar20 = pfVar20 + 1;
                  pfVar22 = pfVar22 + 1;
                } while (iVar21 != 0);
              }
LAB_00357994:
              fVar27 = fVar27 - (float)(int)uVar23;
              fVar30 = fVar26 * fVar27;
              pfVar14 = (float *)(param_10 +
                                 (long)(int)((iVar16 + (uVar1 + *(int *)(param_9 + 0xc) * iVar15) *
                                                       *(int *)(param_9 + 0x10)) *
                                            *(int *)(param_9 + 0x14)) * 4);
              pfVar22 = pfVar13;
              if (0x1f < (int)param_6) {
                iVar21 = 0;
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  uVar38 = *(undefined8 *)(pfVar14 + 0x12);
                  uVar37 = *(undefined8 *)(pfVar14 + 0x10);
                  uVar40 = *(undefined8 *)(pfVar14 + 0x16);
                  uVar39 = *(undefined8 *)(pfVar14 + 0x14);
                  uVar42 = *(undefined8 *)(pfVar14 + 0x1a);
                  uVar41 = *(undefined8 *)(pfVar14 + 0x18);
                  uVar44 = *(undefined8 *)(pfVar14 + 0x1e);
                  uVar43 = *(undefined8 *)(pfVar14 + 0x1c);
                  iVar21 = iVar21 + 0x20;
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar30 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar30 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar30 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar30 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar30 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar30 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar30 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  *(ulong *)(pfVar22 + 0x12) =
                       CONCAT44(fVar30 * (float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x12) >> 0x20),
                                fVar30 * (float)uVar38 + (float)*(undefined8 *)(pfVar22 + 0x12));
                  *(ulong *)(pfVar22 + 0x10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x10) >> 0x20),
                                fVar30 * (float)uVar37 + (float)*(undefined8 *)(pfVar22 + 0x10));
                  *(ulong *)(pfVar22 + 0x16) =
                       CONCAT44(fVar30 * (float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x16) >> 0x20),
                                fVar30 * (float)uVar40 + (float)*(undefined8 *)(pfVar22 + 0x16));
                  *(ulong *)(pfVar22 + 0x14) =
                       CONCAT44(fVar30 * (float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x14) >> 0x20),
                                fVar30 * (float)uVar39 + (float)*(undefined8 *)(pfVar22 + 0x14));
                  *(ulong *)(pfVar22 + 0x1a) =
                       CONCAT44(fVar30 * (float)((ulong)uVar42 >> 0x20) + pfVar22[0x1b],
                                fVar30 * (float)uVar42 + pfVar22[0x1a]);
                  *(ulong *)(pfVar22 + 0x18) =
                       CONCAT44(fVar30 * (float)((ulong)uVar41 >> 0x20) + pfVar22[0x19],
                                fVar30 * (float)uVar41 + pfVar22[0x18]);
                  *(ulong *)(pfVar22 + 0x1e) =
                       CONCAT44(fVar30 * (float)((ulong)uVar44 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1e) >> 0x20),
                                fVar30 * (float)uVar44 + (float)*(undefined8 *)(pfVar22 + 0x1e));
                  *(ulong *)(pfVar22 + 0x1c) =
                       CONCAT44(fVar30 * (float)((ulong)uVar43 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1c) >> 0x20),
                                fVar30 * (float)uVar43 + (float)*(undefined8 *)(pfVar22 + 0x1c));
                  pfVar22 = pfVar22 + 0x20;
                  pfVar14 = pfVar14 + 0x20;
                  uVar24 = uVar3;
                  if (iVar4 < iVar21) goto joined_r0x00357a68;
                } while( true );
              }
              uVar24 = 0;
              if (-1 < iVar5) {
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar30 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar30 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar30 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar30 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar30 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar30 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar30 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar30 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  pfVar22 = pfVar22 + 0x10;
                  pfVar14 = pfVar14 + 0x10;
                  uVar24 = uVar24 + 0x10;
joined_r0x00357a68:
                } while ((int)uVar24 <= iVar5);
              }
              for (; (int)uVar24 <= iVar6; uVar24 = uVar24 + 8) {
                uVar29 = *(undefined8 *)pfVar14;
                uVar32 = *(undefined8 *)(pfVar14 + 6);
                uVar31 = *(undefined8 *)(pfVar14 + 4);
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                *(ulong *)(pfVar22 + 6) =
                     CONCAT44(fVar30 * (float)((ulong)uVar32 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                              fVar30 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                *(ulong *)(pfVar22 + 4) =
                     CONCAT44(fVar30 * (float)((ulong)uVar31 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                              fVar30 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                pfVar14 = pfVar14 + 8;
                pfVar22 = pfVar22 + 8;
              }
              for (; (int)uVar24 <= iVar7; uVar24 = uVar24 + 4) {
                uVar29 = *(undefined8 *)pfVar14;
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar30 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar30 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar30 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar30 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                pfVar14 = pfVar14 + 4;
                pfVar22 = pfVar22 + 4;
              }
              if ((int)uVar24 < (int)param_6) {
                uVar17 = (ulong)(~uVar24 + param_6);
                if ((~uVar24 + param_6 < 7) ||
                   ((pfVar22 < pfVar14 + uVar17 + 1 && (pfVar14 < pfVar22 + uVar17 + 1)))) {
                  pfVar20 = pfVar14;
                }
                else {
                  uVar18 = uVar17 + 1 & 0x1fffffff8;
                  pfVar19 = pfVar22 + 4;
                  uVar24 = uVar24 + (int)uVar18;
                  pfVar20 = pfVar14 + uVar18;
                  pfVar22 = pfVar22 + uVar18;
                  pfVar14 = pfVar14 + 4;
                  uVar9 = uVar18;
                  do {
                    pfVar8 = pfVar14 + -2;
                    uVar29 = *(undefined8 *)(pfVar14 + -4);
                    uVar32 = *(undefined8 *)(pfVar14 + 2);
                    uVar31 = *(undefined8 *)pfVar14;
                    uVar9 = uVar9 - 8;
                    pfVar14 = pfVar14 + 8;
                    *(ulong *)(pfVar19 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) +
                                  fVar30 * (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -2) +
                                  fVar30 * (float)*(undefined8 *)pfVar8);
                    *(ulong *)(pfVar19 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) +
                                  fVar30 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -4) + fVar30 * (float)uVar29);
                    *(ulong *)(pfVar19 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) +
                                  fVar30 * (float)((ulong)uVar32 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + 2) + fVar30 * (float)uVar32);
                    *(ulong *)pfVar19 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
                                  fVar30 * (float)((ulong)uVar31 >> 0x20),
                                  (float)*(undefined8 *)pfVar19 + fVar30 * (float)uVar31);
                    pfVar19 = pfVar19 + 8;
                  } while (uVar9 != 0);
                  if (uVar17 + 1 == uVar18) goto LAB_00357b7c;
                }
                iVar21 = param_6 - uVar24;
                do {
                  iVar21 = iVar21 + -1;
                  *pfVar22 = *pfVar22 + fVar30 * *pfVar20;
                  pfVar20 = pfVar20 + 1;
                  pfVar22 = pfVar22 + 1;
                } while (iVar21 != 0);
              }
LAB_00357b7c:
              fVar28 = fVar25 * fVar28;
              pfVar14 = (float *)(param_10 +
                                 (long)(int)((uVar23 + (iVar2 + *(int *)(param_9 + 0xc) * iVar15) *
                                                       *(int *)(param_9 + 0x10)) *
                                            *(int *)(param_9 + 0x14)) * 4);
              pfVar22 = pfVar13;
              if (0x1f < (int)param_6) {
                iVar21 = 0;
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  uVar38 = *(undefined8 *)(pfVar14 + 0x12);
                  uVar37 = *(undefined8 *)(pfVar14 + 0x10);
                  uVar40 = *(undefined8 *)(pfVar14 + 0x16);
                  uVar39 = *(undefined8 *)(pfVar14 + 0x14);
                  uVar42 = *(undefined8 *)(pfVar14 + 0x1a);
                  uVar41 = *(undefined8 *)(pfVar14 + 0x18);
                  uVar44 = *(undefined8 *)(pfVar14 + 0x1e);
                  uVar43 = *(undefined8 *)(pfVar14 + 0x1c);
                  iVar21 = iVar21 + 0x20;
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar28 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar28 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar28 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar28 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar28 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar28 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar28 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar28 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar28 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar28 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar28 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar28 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar28 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar28 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar28 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  *(ulong *)(pfVar22 + 0x12) =
                       CONCAT44(fVar28 * (float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x12) >> 0x20),
                                fVar28 * (float)uVar38 + (float)*(undefined8 *)(pfVar22 + 0x12));
                  *(ulong *)(pfVar22 + 0x10) =
                       CONCAT44(fVar28 * (float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x10) >> 0x20),
                                fVar28 * (float)uVar37 + (float)*(undefined8 *)(pfVar22 + 0x10));
                  *(ulong *)(pfVar22 + 0x16) =
                       CONCAT44(fVar28 * (float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x16) >> 0x20),
                                fVar28 * (float)uVar40 + (float)*(undefined8 *)(pfVar22 + 0x16));
                  *(ulong *)(pfVar22 + 0x14) =
                       CONCAT44(fVar28 * (float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x14) >> 0x20),
                                fVar28 * (float)uVar39 + (float)*(undefined8 *)(pfVar22 + 0x14));
                  *(ulong *)(pfVar22 + 0x1a) =
                       CONCAT44(fVar28 * (float)((ulong)uVar42 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x1a) >> 0x20),
                                fVar28 * (float)uVar42 + (float)*(undefined8 *)(pfVar22 + 0x1a));
                  *(ulong *)(pfVar22 + 0x18) =
                       CONCAT44(fVar28 * (float)((ulong)uVar41 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0x18) >> 0x20),
                                fVar28 * (float)uVar41 + (float)*(undefined8 *)(pfVar22 + 0x18));
                  *(ulong *)(pfVar22 + 0x1e) =
                       CONCAT44(fVar28 * (float)((ulong)uVar44 >> 0x20) + pfVar22[0x1f],
                                fVar28 * (float)uVar44 + pfVar22[0x1e]);
                  *(ulong *)(pfVar22 + 0x1c) =
                       CONCAT44(fVar28 * (float)((ulong)uVar43 >> 0x20) + pfVar22[0x1d],
                                fVar28 * (float)uVar43 + pfVar22[0x1c]);
                  pfVar22 = pfVar22 + 0x20;
                  pfVar14 = pfVar14 + 0x20;
                  uVar23 = uVar3;
                  if (iVar4 < iVar21) goto joined_r0x00357c4c;
                } while( true );
              }
              uVar23 = 0;
              if (-1 < iVar5) {
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  *(ulong *)(pfVar22 + 2) =
                       CONCAT44(fVar28 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                                fVar28 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar22 + 2));
                  *(ulong *)pfVar22 =
                       CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                                fVar28 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                  *(ulong *)(pfVar22 + 6) =
                       CONCAT44(fVar28 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                                fVar28 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                  *(ulong *)(pfVar22 + 4) =
                       CONCAT44(fVar28 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                                fVar28 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                  *(ulong *)(pfVar22 + 10) =
                       CONCAT44(fVar28 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 10) >> 0x20),
                                fVar28 * (float)uVar34 + (float)*(undefined8 *)(pfVar22 + 10));
                  *(ulong *)(pfVar22 + 8) =
                       CONCAT44(fVar28 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 8) >> 0x20),
                                fVar28 * (float)uVar33 + (float)*(undefined8 *)(pfVar22 + 8));
                  *(ulong *)(pfVar22 + 0xe) =
                       CONCAT44(fVar28 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xe) >> 0x20),
                                fVar28 * (float)uVar36 + (float)*(undefined8 *)(pfVar22 + 0xe));
                  *(ulong *)(pfVar22 + 0xc) =
                       CONCAT44(fVar28 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar22 + 0xc) >> 0x20),
                                fVar28 * (float)uVar35 + (float)*(undefined8 *)(pfVar22 + 0xc));
                  pfVar22 = pfVar22 + 0x10;
                  pfVar14 = pfVar14 + 0x10;
                  uVar23 = uVar23 + 0x10;
joined_r0x00357c4c:
                } while ((int)uVar23 <= iVar5);
              }
              for (; (int)uVar23 <= iVar6; uVar23 = uVar23 + 8) {
                uVar29 = *(undefined8 *)pfVar14;
                uVar32 = *(undefined8 *)(pfVar14 + 6);
                uVar31 = *(undefined8 *)(pfVar14 + 4);
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar28 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar28 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar28 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                *(ulong *)(pfVar22 + 6) =
                     CONCAT44(fVar28 * (float)((ulong)uVar32 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20),
                              fVar28 * (float)uVar32 + (float)*(undefined8 *)(pfVar22 + 6));
                *(ulong *)(pfVar22 + 4) =
                     CONCAT44(fVar28 * (float)((ulong)uVar31 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20),
                              fVar28 * (float)uVar31 + (float)*(undefined8 *)(pfVar22 + 4));
                pfVar14 = pfVar14 + 8;
                pfVar22 = pfVar22 + 8;
              }
              for (; (int)uVar23 <= iVar7; uVar23 = uVar23 + 4) {
                uVar29 = *(undefined8 *)pfVar14;
                *(ulong *)(pfVar22 + 2) =
                     CONCAT44(fVar28 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20),
                              fVar28 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar22 + 2));
                *(ulong *)pfVar22 =
                     CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar22 >> 0x20),
                              fVar28 * (float)uVar29 + (float)*(undefined8 *)pfVar22);
                pfVar14 = pfVar14 + 4;
                pfVar22 = pfVar22 + 4;
              }
              if ((int)uVar23 < (int)param_6) {
                uVar17 = (ulong)(~uVar23 + param_6);
                if ((~uVar23 + param_6 < 7) ||
                   ((pfVar22 < pfVar14 + uVar17 + 1 && (pfVar14 < pfVar22 + uVar17 + 1)))) {
                  pfVar20 = pfVar14;
                }
                else {
                  uVar18 = uVar17 + 1 & 0x1fffffff8;
                  pfVar19 = pfVar22 + 4;
                  uVar23 = uVar23 + (int)uVar18;
                  pfVar20 = pfVar14 + uVar18;
                  pfVar22 = pfVar22 + uVar18;
                  pfVar14 = pfVar14 + 4;
                  uVar9 = uVar18;
                  do {
                    pfVar8 = pfVar14 + -2;
                    uVar29 = *(undefined8 *)(pfVar14 + -4);
                    uVar32 = *(undefined8 *)(pfVar14 + 2);
                    uVar31 = *(undefined8 *)pfVar14;
                    uVar9 = uVar9 - 8;
                    pfVar14 = pfVar14 + 8;
                    *(ulong *)(pfVar19 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20) +
                                  fVar28 * (float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -2) +
                                  fVar28 * (float)*(undefined8 *)pfVar8);
                    *(ulong *)(pfVar19 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20) +
                                  fVar28 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + -4) + fVar28 * (float)uVar29);
                    *(ulong *)(pfVar19 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) +
                                  fVar28 * (float)((ulong)uVar32 >> 0x20),
                                  (float)*(undefined8 *)(pfVar19 + 2) + fVar28 * (float)uVar32);
                    *(ulong *)pfVar19 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
                                  fVar28 * (float)((ulong)uVar31 >> 0x20),
                                  (float)*(undefined8 *)pfVar19 + fVar28 * (float)uVar31);
                    pfVar19 = pfVar19 + 8;
                  } while (uVar9 != 0);
                  if (uVar17 + 1 == uVar18) goto LAB_00357d60;
                }
                iVar21 = param_6 - uVar23;
                do {
                  iVar21 = iVar21 + -1;
                  *pfVar22 = *pfVar22 + fVar28 * *pfVar20;
                  pfVar20 = pfVar20 + 1;
                  pfVar22 = pfVar22 + 1;
                } while (iVar21 != 0);
              }
LAB_00357d60:
              fVar27 = fVar25 * fVar27;
              pfVar14 = (float *)(param_10 +
                                 (long)((iVar16 + (iVar2 + *(int *)(param_9 + 0xc) * iVar15) *
                                                  *(int *)(param_9 + 0x10)) *
                                       *(int *)(param_9 + 0x14)) * 4);
              uVar23 = 0;
              uVar24 = uVar23;
              if (0x1f < (int)param_6) {
                do {
                  uVar29 = *(undefined8 *)pfVar14;
                  uVar32 = *(undefined8 *)(pfVar14 + 6);
                  uVar31 = *(undefined8 *)(pfVar14 + 4);
                  uVar34 = *(undefined8 *)(pfVar14 + 10);
                  uVar33 = *(undefined8 *)(pfVar14 + 8);
                  uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                  uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                  uVar38 = *(undefined8 *)(pfVar14 + 0x12);
                  uVar37 = *(undefined8 *)(pfVar14 + 0x10);
                  uVar40 = *(undefined8 *)(pfVar14 + 0x16);
                  uVar39 = *(undefined8 *)(pfVar14 + 0x14);
                  uVar42 = *(undefined8 *)(pfVar14 + 0x1a);
                  uVar41 = *(undefined8 *)(pfVar14 + 0x18);
                  uVar44 = *(undefined8 *)(pfVar14 + 0x1e);
                  uVar43 = *(undefined8 *)(pfVar14 + 0x1c);
                  uVar23 = uVar23 + 0x20;
                  *(ulong *)(pfVar13 + 2) =
                       CONCAT44(fVar27 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20),
                                fVar27 * (float)*(undefined8 *)(pfVar14 + 2) +
                                (float)*(undefined8 *)(pfVar13 + 2));
                  *(ulong *)pfVar13 =
                       CONCAT44(fVar27 * (float)((ulong)uVar29 >> 0x20) +
                                (float)((ulong)*(undefined8 *)pfVar13 >> 0x20),
                                fVar27 * (float)uVar29 + (float)*(undefined8 *)pfVar13);
                  *(ulong *)(pfVar13 + 6) =
                       CONCAT44(fVar27 * (float)((ulong)uVar32 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20),
                                fVar27 * (float)uVar32 + (float)*(undefined8 *)(pfVar13 + 6));
                  *(ulong *)(pfVar13 + 4) =
                       CONCAT44(fVar27 * (float)((ulong)uVar31 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20),
                                fVar27 * (float)uVar31 + (float)*(undefined8 *)(pfVar13 + 4));
                  *(ulong *)(pfVar13 + 10) =
                       CONCAT44(fVar27 * (float)((ulong)uVar34 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 10) >> 0x20),
                                fVar27 * (float)uVar34 + (float)*(undefined8 *)(pfVar13 + 10));
                  *(ulong *)(pfVar13 + 8) =
                       CONCAT44(fVar27 * (float)((ulong)uVar33 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 8) >> 0x20),
                                fVar27 * (float)uVar33 + (float)*(undefined8 *)(pfVar13 + 8));
                  *(ulong *)(pfVar13 + 0xe) =
                       CONCAT44(fVar27 * (float)((ulong)uVar36 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0xe) >> 0x20),
                                fVar27 * (float)uVar36 + (float)*(undefined8 *)(pfVar13 + 0xe));
                  *(ulong *)(pfVar13 + 0xc) =
                       CONCAT44(fVar27 * (float)((ulong)uVar35 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0xc) >> 0x20),
                                fVar27 * (float)uVar35 + (float)*(undefined8 *)(pfVar13 + 0xc));
                  *(ulong *)(pfVar13 + 0x12) =
                       CONCAT44(fVar27 * (float)((ulong)uVar38 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x12) >> 0x20),
                                fVar27 * (float)uVar38 + (float)*(undefined8 *)(pfVar13 + 0x12));
                  *(ulong *)(pfVar13 + 0x10) =
                       CONCAT44(fVar27 * (float)((ulong)uVar37 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x10) >> 0x20),
                                fVar27 * (float)uVar37 + (float)*(undefined8 *)(pfVar13 + 0x10));
                  *(ulong *)(pfVar13 + 0x16) =
                       CONCAT44(fVar27 * (float)((ulong)uVar40 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x16) >> 0x20),
                                fVar27 * (float)uVar40 + (float)*(undefined8 *)(pfVar13 + 0x16));
                  *(ulong *)(pfVar13 + 0x14) =
                       CONCAT44(fVar27 * (float)((ulong)uVar39 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x14) >> 0x20),
                                fVar27 * (float)uVar39 + (float)*(undefined8 *)(pfVar13 + 0x14));
                  *(ulong *)(pfVar13 + 0x1a) =
                       CONCAT44(fVar27 * (float)((ulong)uVar42 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x1a) >> 0x20),
                                fVar27 * (float)uVar42 + (float)*(undefined8 *)(pfVar13 + 0x1a));
                  *(ulong *)(pfVar13 + 0x18) =
                       CONCAT44(fVar27 * (float)((ulong)uVar41 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x18) >> 0x20),
                                fVar27 * (float)uVar41 + (float)*(undefined8 *)(pfVar13 + 0x18));
                  *(ulong *)(pfVar13 + 0x1e) =
                       CONCAT44(fVar27 * (float)((ulong)uVar44 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x1e) >> 0x20),
                                fVar27 * (float)uVar44 + (float)*(undefined8 *)(pfVar13 + 0x1e));
                  *(ulong *)(pfVar13 + 0x1c) =
                       CONCAT44(fVar27 * (float)((ulong)uVar43 >> 0x20) +
                                (float)((ulong)*(undefined8 *)(pfVar13 + 0x1c) >> 0x20),
                                fVar27 * (float)uVar43 + (float)*(undefined8 *)(pfVar13 + 0x1c));
                  pfVar13 = pfVar13 + 0x20;
                  pfVar14 = pfVar14 + 0x20;
                  uVar24 = uVar3;
                } while ((int)uVar23 <= iVar4);
              }
              for (; (int)uVar24 <= iVar5; uVar24 = uVar24 + 0x10) {
                uVar29 = *(undefined8 *)pfVar14;
                uVar32 = *(undefined8 *)(pfVar14 + 6);
                uVar31 = *(undefined8 *)(pfVar14 + 4);
                uVar34 = *(undefined8 *)(pfVar14 + 10);
                uVar33 = *(undefined8 *)(pfVar14 + 8);
                uVar36 = *(undefined8 *)(pfVar14 + 0xe);
                uVar35 = *(undefined8 *)(pfVar14 + 0xc);
                *(ulong *)(pfVar13 + 2) =
                     CONCAT44(fVar27 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20),
                              fVar27 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar13 + 2));
                *(ulong *)pfVar13 =
                     CONCAT44(fVar27 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar13 >> 0x20),
                              fVar27 * (float)uVar29 + (float)*(undefined8 *)pfVar13);
                *(ulong *)(pfVar13 + 6) =
                     CONCAT44(fVar27 * (float)((ulong)uVar32 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20),
                              fVar27 * (float)uVar32 + (float)*(undefined8 *)(pfVar13 + 6));
                *(ulong *)(pfVar13 + 4) =
                     CONCAT44(fVar27 * (float)((ulong)uVar31 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20),
                              fVar27 * (float)uVar31 + (float)*(undefined8 *)(pfVar13 + 4));
                *(ulong *)(pfVar13 + 10) =
                     CONCAT44(fVar27 * (float)((ulong)uVar34 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 10) >> 0x20),
                              fVar27 * (float)uVar34 + (float)*(undefined8 *)(pfVar13 + 10));
                *(ulong *)(pfVar13 + 8) =
                     CONCAT44(fVar27 * (float)((ulong)uVar33 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 8) >> 0x20),
                              fVar27 * (float)uVar33 + (float)*(undefined8 *)(pfVar13 + 8));
                *(ulong *)(pfVar13 + 0xe) =
                     CONCAT44(fVar27 * (float)((ulong)uVar36 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 0xe) >> 0x20),
                              fVar27 * (float)uVar36 + (float)*(undefined8 *)(pfVar13 + 0xe));
                *(ulong *)(pfVar13 + 0xc) =
                     CONCAT44(fVar27 * (float)((ulong)uVar35 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 0xc) >> 0x20),
                              fVar27 * (float)uVar35 + (float)*(undefined8 *)(pfVar13 + 0xc));
                pfVar13 = pfVar13 + 0x10;
                pfVar14 = pfVar14 + 0x10;
              }
              for (; (int)uVar24 <= iVar6; uVar24 = uVar24 + 8) {
                uVar29 = *(undefined8 *)pfVar14;
                uVar32 = *(undefined8 *)(pfVar14 + 6);
                uVar31 = *(undefined8 *)(pfVar14 + 4);
                *(ulong *)(pfVar13 + 2) =
                     CONCAT44(fVar27 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20),
                              fVar27 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar13 + 2));
                *(ulong *)pfVar13 =
                     CONCAT44(fVar27 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar13 >> 0x20),
                              fVar27 * (float)uVar29 + (float)*(undefined8 *)pfVar13);
                *(ulong *)(pfVar13 + 6) =
                     CONCAT44(fVar27 * (float)((ulong)uVar32 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20),
                              fVar27 * (float)uVar32 + (float)*(undefined8 *)(pfVar13 + 6));
                *(ulong *)(pfVar13 + 4) =
                     CONCAT44(fVar27 * (float)((ulong)uVar31 >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20),
                              fVar27 * (float)uVar31 + (float)*(undefined8 *)(pfVar13 + 4));
                pfVar13 = pfVar13 + 8;
                pfVar14 = pfVar14 + 8;
              }
              for (; (int)uVar24 <= iVar7; uVar24 = uVar24 + 4) {
                uVar29 = *(undefined8 *)pfVar14;
                *(ulong *)(pfVar13 + 2) =
                     CONCAT44(fVar27 * (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                              (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20),
                              fVar27 * (float)*(undefined8 *)(pfVar14 + 2) +
                              (float)*(undefined8 *)(pfVar13 + 2));
                *(ulong *)pfVar13 =
                     CONCAT44(fVar27 * (float)((ulong)uVar29 >> 0x20) +
                              (float)((ulong)*(undefined8 *)pfVar13 >> 0x20),
                              fVar27 * (float)uVar29 + (float)*(undefined8 *)pfVar13);
                pfVar13 = pfVar13 + 4;
                pfVar14 = pfVar14 + 4;
              }
              if ((int)uVar24 < (int)param_6) {
                uVar17 = (ulong)(~uVar24 + param_6);
                if ((~uVar24 + param_6 < 7) ||
                   ((pfVar13 < pfVar14 + uVar17 + 1 && (pfVar14 < pfVar13 + uVar17 + 1)))) {
                  pfVar22 = pfVar14;
                }
                else {
                  uVar18 = uVar17 + 1 & 0x1fffffff8;
                  pfVar20 = pfVar13 + 4;
                  uVar24 = uVar24 + (int)uVar18;
                  pfVar22 = pfVar14 + uVar18;
                  pfVar13 = pfVar13 + uVar18;
                  pfVar14 = pfVar14 + 4;
                  uVar9 = uVar18;
                  do {
                    pfVar19 = pfVar14 + -2;
                    uVar29 = *(undefined8 *)(pfVar14 + -4);
                    uVar32 = *(undefined8 *)(pfVar14 + 2);
                    uVar31 = *(undefined8 *)pfVar14;
                    uVar9 = uVar9 - 8;
                    pfVar14 = pfVar14 + 8;
                    *(ulong *)(pfVar20 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20) +
                                  fVar27 * (float)((ulong)*(undefined8 *)pfVar19 >> 0x20),
                                  (float)*(undefined8 *)(pfVar20 + -2) +
                                  fVar27 * (float)*(undefined8 *)pfVar19);
                    *(ulong *)(pfVar20 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20) +
                                  fVar27 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*(undefined8 *)(pfVar20 + -4) + fVar27 * (float)uVar29);
                    *(ulong *)(pfVar20 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20) +
                                  fVar27 * (float)((ulong)uVar32 >> 0x20),
                                  (float)*(undefined8 *)(pfVar20 + 2) + fVar27 * (float)uVar32);
                    *(ulong *)pfVar20 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar20 >> 0x20) +
                                  fVar27 * (float)((ulong)uVar31 >> 0x20),
                                  (float)*(undefined8 *)pfVar20 + fVar27 * (float)uVar31);
                    pfVar20 = pfVar20 + 8;
                  } while (uVar9 != 0);
                  if (uVar17 + 1 == uVar18) goto LAB_00357760;
                }
                iVar16 = param_6 - uVar24;
                do {
                  iVar16 = iVar16 + -1;
                  *pfVar13 = *pfVar13 + fVar27 * *pfVar22;
                  pfVar13 = pfVar13 + 1;
                  pfVar22 = pfVar22 + 1;
                } while (iVar16 != 0);
              }
LAB_00357760:
              iVar11 = iVar11 + 1;
              lVar12 = lVar12 + (int)param_6;
            } while (iVar11 != param_8);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != param_7);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != param_3);
  }
  return;
}

