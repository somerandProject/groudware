// rea decompile_all
// name: FUN_002591e8
// address: 0x2591e8
// body: available
// range: 0x2591e8-0x25949f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25949c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002591e8(long param_1,long param_2,long param_3)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 ***pppuVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 ****ppppuVar30;
  int *piVar31;
  undefined1 *puVar32;
  long lVar33;
  byte *pbVar34;
  ulong uVar35;
  long lVar36;
  undefined8 ****ppppuVar37;
  ulong uVar38;
  uint uVar39;
  uint *puVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  long lVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  undefined1 auVar77 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined8 ****local_90 [3];
  uint local_78;
  undefined8 ****local_70 [3];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    uVar42 = 0;
    local_78 = 0;
    if (param_3 == 0) goto LAB_00259254;
LAB_002592e0:
    puVar40 = *(uint **)(param_3 + 0x10);
    uVar43 = *puVar40;
    if ((int)uVar43 < 6) {
      ppppuVar30 = local_90;
    }
    else {
      ppppuVar30 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar43 << 2);
      local_90[0] = ppppuVar30;
    }
    memcpy(ppppuVar30,puVar40 + 1,(long)(int)uVar43 << 2);
    if (5 < (int)uVar42) goto LAB_00259324;
LAB_00259260:
    uVar41 = (uint)uVar42;
    if (0 < (int)uVar41) {
      ppppuVar30 = local_70;
      goto joined_r0x00259330;
    }
    uVar39 = 1;
  }
  else {
    puVar40 = *(uint **)(param_2 + 0x10);
    local_78 = *puVar40;
    uVar42 = (ulong)local_78;
    lVar44 = (long)(int)local_78;
    if ((int)local_78 < 6) {
      ppppuVar30 = local_70;
    }
    else {
      ppppuVar30 = (undefined8 ****)thunk_FUN_004855e0(uVar42 << 2);
      local_70[0] = ppppuVar30;
    }
    memcpy(ppppuVar30,puVar40 + 1,lVar44 << 2);
    if (param_3 != 0) goto LAB_002592e0;
LAB_00259254:
    uVar43 = 0;
    if ((int)uVar42 < 6) goto LAB_00259260;
LAB_00259324:
    uVar41 = (uint)uVar42;
    ppppuVar30 = local_70[0];
joined_r0x00259330:
    if (uVar41 < 8) {
      uVar35 = 0;
      uVar39 = 1;
    }
    else {
      uVar35 = uVar42 & 0xfffffff8;
      ppppuVar37 = ppppuVar30 + 2;
      uVar45 = 1;
      uVar46 = 0;
      uVar47 = 0;
      uVar48 = 0;
      uVar49 = 1;
      uVar50 = 0;
      uVar51 = 0;
      uVar52 = 0;
      uVar53 = 1;
      uVar54 = 0;
      uVar55 = 0;
      uVar56 = 0;
      uVar57 = 1;
      uVar58 = 0;
      uVar59 = 0;
      uVar60 = 0;
      uVar61 = 1;
      uVar62 = 0;
      uVar63 = 0;
      uVar64 = 0;
      uVar65 = 1;
      uVar66 = 0;
      uVar67 = 0;
      uVar68 = 0;
      uVar69 = 1;
      uVar70 = 0;
      uVar71 = 0;
      uVar72 = 0;
      uVar73 = 1;
      uVar74 = 0;
      uVar75 = 0;
      uVar76 = 0;
      uVar38 = uVar35;
      do {
        ppppuVar1 = ppppuVar37 + -2;
        ppppuVar3 = ppppuVar37 + -1;
        ppppuVar4 = ppppuVar37 + 1;
        pppuVar13 = *ppppuVar37;
        uVar38 = uVar38 - 8;
        ppppuVar37 = ppppuVar37 + 4;
        iVar5 = (int)*ppppuVar1 * CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar46,uVar45)));
        uVar45 = (undefined1)iVar5;
        uVar46 = (undefined1)((uint)iVar5 >> 8);
        uVar47 = (undefined1)((uint)iVar5 >> 0x10);
        uVar48 = (undefined1)((uint)iVar5 >> 0x18);
        iVar6 = (int)((ulong)*ppppuVar1 >> 0x20) *
                CONCAT13(uVar52,CONCAT12(uVar51,CONCAT11(uVar50,uVar49)));
        uVar49 = (undefined1)iVar6;
        uVar50 = (undefined1)((uint)iVar6 >> 8);
        uVar51 = (undefined1)((uint)iVar6 >> 0x10);
        uVar52 = (undefined1)((uint)iVar6 >> 0x18);
        iVar7 = (int)*ppppuVar3 * CONCAT13(uVar56,CONCAT12(uVar55,CONCAT11(uVar54,uVar53)));
        uVar53 = (undefined1)iVar7;
        uVar54 = (undefined1)((uint)iVar7 >> 8);
        uVar55 = (undefined1)((uint)iVar7 >> 0x10);
        uVar56 = (undefined1)((uint)iVar7 >> 0x18);
        iVar8 = (int)((ulong)*ppppuVar3 >> 0x20) *
                CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57)));
        uVar57 = (undefined1)iVar8;
        uVar58 = (undefined1)((uint)iVar8 >> 8);
        uVar59 = (undefined1)((uint)iVar8 >> 0x10);
        uVar60 = (undefined1)((uint)iVar8 >> 0x18);
        iVar9 = (int)pppuVar13 * CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
        uVar61 = (undefined1)iVar9;
        uVar62 = (undefined1)((uint)iVar9 >> 8);
        uVar63 = (undefined1)((uint)iVar9 >> 0x10);
        uVar64 = (undefined1)((uint)iVar9 >> 0x18);
        iVar10 = (int)((ulong)pppuVar13 >> 0x20) *
                 CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65)));
        uVar65 = (undefined1)iVar10;
        uVar66 = (undefined1)((uint)iVar10 >> 8);
        uVar67 = (undefined1)((uint)iVar10 >> 0x10);
        uVar68 = (undefined1)((uint)iVar10 >> 0x18);
        iVar11 = (int)*ppppuVar4 * CONCAT13(uVar72,CONCAT12(uVar71,CONCAT11(uVar70,uVar69)));
        uVar69 = (undefined1)iVar11;
        uVar70 = (undefined1)((uint)iVar11 >> 8);
        uVar71 = (undefined1)((uint)iVar11 >> 0x10);
        uVar72 = (undefined1)((uint)iVar11 >> 0x18);
        iVar12 = (int)((ulong)*ppppuVar4 >> 0x20) *
                 CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,uVar73)));
        uVar73 = (undefined1)iVar12;
        uVar74 = (undefined1)((uint)iVar12 >> 8);
        uVar75 = (undefined1)((uint)iVar12 >> 0x10);
        uVar76 = (undefined1)((uint)iVar12 >> 0x18);
      } while (uVar38 != 0);
      iVar12 = iVar12 * iVar8;
      uVar39 = iVar9 * iVar5 * iVar11 * iVar7 *
               iVar10 * iVar6 *
               CONCAT13((char)((uint)iVar12 >> 0x18),
                        CONCAT12((char)((uint)iVar12 >> 0x10),
                                 (short)(CONCAT15((char)((uint)iVar12 >> 8),
                                                  CONCAT14((char)iVar12,iVar11 * iVar7)) >> 0x20)));
      if (uVar35 == uVar42) goto joined_r0x00259374;
    }
    lVar44 = uVar42 - uVar35;
    piVar31 = (int *)((long)ppppuVar30 + uVar35 * 4);
    do {
      lVar44 = lVar44 + -1;
      uVar39 = *piVar31 * uVar39;
      piVar31 = piVar31 + 1;
    } while (lVar44 != 0);
  }
joined_r0x00259374:
  if ((5 < (int)uVar43) && (local_90[0] != (undefined8 ****)0x0)) {
    free(local_90[0]);
  }
  if ((5 < (int)uVar41) && (local_70[0] != (undefined8 ****)0x0)) {
    free(local_70[0]);
  }
  if (param_3 == 0) {
    lVar44 = 0;
    if (param_2 == 0) goto LAB_0025942c;
LAB_00259398:
    lVar33 = *(long *)(param_2 + 8);
    if (0xf < (int)uVar39) goto LAB_002593a4;
LAB_00259438:
    uVar42 = 0;
    if ((int)uVar39 < 1) goto LAB_00259470;
  }
  else {
    lVar44 = *(long *)(param_3 + 8);
    if (param_2 != 0) goto LAB_00259398;
LAB_0025942c:
    lVar33 = 0;
    if ((int)uVar39 < 0x10) goto LAB_00259438;
LAB_002593a4:
    auVar14 = *(undefined1 (*) [16])(param_1 + 0x10);
    auVar15 = *(undefined1 (*) [16])(param_1 + 0x20);
    auVar16 = *(undefined1 (*) [16])(param_1 + 0x30);
    auVar17 = *(undefined1 (*) [16])(param_1 + 0x40);
    auVar18 = *(undefined1 (*) [16])(param_1 + 0x50);
    auVar19 = *(undefined1 (*) [16])(param_1 + 0x60);
    auVar20 = *(undefined1 (*) [16])(param_1 + 0x70);
    auVar21 = *(undefined1 (*) [16])(param_1 + 0x80);
    auVar22 = *(undefined1 (*) [16])(param_1 + 0x90);
    auVar23 = *(undefined1 (*) [16])(param_1 + 0xa0);
    auVar24 = *(undefined1 (*) [16])(param_1 + 0xb0);
    auVar25 = *(undefined1 (*) [16])(param_1 + 0xc0);
    auVar26 = *(undefined1 (*) [16])(param_1 + 0xd0);
    auVar27 = *(undefined1 (*) [16])(param_1 + 0xe0);
    auVar28 = *(undefined1 (*) [16])(param_1 + 0xf0);
    auVar29 = *(undefined1 (*) [16])(param_1 + 0x100);
    uVar42 = 0;
    do {
      auVar77 = *(undefined1 (*) [16])(lVar33 + uVar42);
      uVar38 = auVar77._0_8_;
      auVar87._0_8_ = uVar38 ^ 0x4040404040404040;
      bVar78 = auVar77[8];
      auVar87[8] = bVar78 ^ 0x40;
      bVar79 = auVar77[9];
      auVar87[9] = bVar79 ^ 0x40;
      bVar80 = auVar77[10];
      auVar87[10] = bVar80 ^ 0x40;
      bVar81 = auVar77[0xb];
      auVar87[0xb] = bVar81 ^ 0x40;
      bVar82 = auVar77[0xc];
      auVar87[0xc] = bVar82 ^ 0x40;
      bVar83 = auVar77[0xd];
      auVar87[0xd] = bVar83 ^ 0x40;
      bVar84 = auVar77[0xe];
      auVar87[0xe] = bVar84 ^ 0x40;
      bVar85 = auVar77[0xf];
      auVar87[0xf] = bVar85 ^ 0x40;
      auVar86 = a64_TBL(ZEXT816(0),auVar14,auVar15,auVar16,auVar17,auVar77);
      auVar88._0_8_ = uVar38 ^ 0x8080808080808080;
      auVar88[8] = bVar78 ^ 0x80;
      auVar88[9] = bVar79 ^ 0x80;
      auVar88[10] = bVar80 ^ 0x80;
      auVar88[0xb] = bVar81 ^ 0x80;
      auVar88[0xc] = bVar82 ^ 0x80;
      auVar88[0xd] = bVar83 ^ 0x80;
      auVar88[0xe] = bVar84 ^ 0x80;
      auVar88[0xf] = bVar85 ^ 0x80;
      auVar87 = a64_TBL(ZEXT816(0),auVar18,auVar19,auVar20,auVar21,auVar87);
      auVar77._0_8_ = uVar38 ^ 0xc0c0c0c0c0c0c0c0;
      auVar77[8] = bVar78 ^ 0xc0;
      auVar77[9] = bVar79 ^ 0xc0;
      auVar77[10] = bVar80 ^ 0xc0;
      auVar77[0xb] = bVar81 ^ 0xc0;
      auVar77[0xc] = bVar82 ^ 0xc0;
      auVar77[0xd] = bVar83 ^ 0xc0;
      auVar77[0xe] = bVar84 ^ 0xc0;
      auVar77[0xf] = bVar85 ^ 0xc0;
      auVar88 = a64_TBL(ZEXT816(0),auVar22,auVar23,auVar24,auVar25,auVar88);
      auVar77 = a64_TBL(ZEXT816(0),auVar26,auVar27,auVar28,auVar29,auVar77);
      pbVar34 = (byte *)(lVar44 + uVar42);
      pbVar34[8] = auVar87[8] | auVar86[8] | auVar88[8] | auVar77[8];
      pbVar34[9] = auVar87[9] | auVar86[9] | auVar88[9] | auVar77[9];
      pbVar34[10] = auVar87[10] | auVar86[10] | auVar88[10] | auVar77[10];
      pbVar34[0xb] = auVar87[0xb] | auVar86[0xb] | auVar88[0xb] | auVar77[0xb];
      pbVar34[0xc] = auVar87[0xc] | auVar86[0xc] | auVar88[0xc] | auVar77[0xc];
      pbVar34[0xd] = auVar87[0xd] | auVar86[0xd] | auVar88[0xd] | auVar77[0xd];
      pbVar34[0xe] = auVar87[0xe] | auVar86[0xe] | auVar88[0xe] | auVar77[0xe];
      pbVar34[0xf] = auVar87[0xf] | auVar86[0xf] | auVar88[0xf] | auVar77[0xf];
      *pbVar34 = auVar87[0] | auVar86[0] | auVar88[0] | auVar77[0];
      pbVar34[1] = auVar87[1] | auVar86[1] | auVar88[1] | auVar77[1];
      pbVar34[2] = auVar87[2] | auVar86[2] | auVar88[2] | auVar77[2];
      pbVar34[3] = auVar87[3] | auVar86[3] | auVar88[3] | auVar77[3];
      pbVar34[4] = auVar87[4] | auVar86[4] | auVar88[4] | auVar77[4];
      pbVar34[5] = auVar87[5] | auVar86[5] | auVar88[5] | auVar77[5];
      pbVar34[6] = auVar87[6] | auVar86[6] | auVar88[6] | auVar77[6];
      pbVar34[7] = auVar87[7] | auVar86[7] | auVar88[7] | auVar77[7];
      uVar42 = uVar42 + 0x10;
    } while ((long)uVar42 < (long)(int)(uVar39 & 0xfffffff0));
    if ((int)uVar39 <= (int)uVar42) goto LAB_00259470;
  }
  uVar42 = uVar42 & 0xffffffff;
  lVar36 = uVar39 - uVar42;
  puVar32 = (undefined1 *)(lVar44 + uVar42);
  pbVar34 = (byte *)(lVar33 + uVar42);
  do {
    lVar36 = lVar36 + -1;
    *puVar32 = *(undefined1 *)(param_1 + (ulong)*pbVar34 + 0x10);
    puVar32 = puVar32 + 1;
    pbVar34 = pbVar34 + 1;
  } while (lVar36 != 0);
LAB_00259470:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

