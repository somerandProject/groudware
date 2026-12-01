// rea decompile_all
// name: FUN_003d4cdc
// address: 0x3d4cdc
// body: available
// range: 0x3d4cdc-0x3d4efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003d4cdc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            int param_5,int param_6,int param_7,int param_8,uint param_9,undefined8 *param_10)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined5 uVar12;
  undefined5 uVar13;
  undefined5 uVar14;
  undefined5 uVar15;
  undefined5 uVar16;
  undefined5 uVar17;
  undefined5 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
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
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  
  uVar1 = param_9 & 0xfffffffc;
  if (uVar1 != 0) {
    uVar2 = *param_1;
    uVar25 = (undefined1)uVar2;
    uVar26 = (undefined1)((uint)uVar2 >> 8);
    uVar27 = (undefined1)((uint)uVar2 >> 0x10);
    uVar28 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_1[1];
    uVar29 = (undefined1)uVar2;
    uVar30 = (undefined1)((uint)uVar2 >> 8);
    uVar31 = (undefined1)((uint)uVar2 >> 0x10);
    uVar32 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_1[2];
    uVar33 = (undefined1)uVar2;
    uVar34 = (undefined1)((uint)uVar2 >> 8);
    uVar35 = (undefined1)((uint)uVar2 >> 0x10);
    uVar36 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_1[3];
    uVar37 = (undefined1)uVar2;
    uVar38 = (undefined1)((uint)uVar2 >> 8);
    uVar39 = (undefined1)((uint)uVar2 >> 0x10);
    uVar40 = (undefined1)((uint)uVar2 >> 0x18);
    param_1 = (undefined4 *)((long)param_1 + (long)param_5);
    uVar2 = *param_2;
    uVar41 = (undefined1)uVar2;
    uVar42 = (undefined1)((uint)uVar2 >> 8);
    uVar43 = (undefined1)((uint)uVar2 >> 0x10);
    uVar44 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_2[1];
    uVar45 = (undefined1)uVar2;
    uVar46 = (undefined1)((uint)uVar2 >> 8);
    uVar47 = (undefined1)((uint)uVar2 >> 0x10);
    uVar48 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_2[2];
    uVar49 = (undefined1)uVar2;
    uVar50 = (undefined1)((uint)uVar2 >> 8);
    uVar51 = (undefined1)((uint)uVar2 >> 0x10);
    uVar52 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_2[3];
    uVar53 = (undefined1)uVar2;
    uVar54 = (undefined1)((uint)uVar2 >> 8);
    uVar55 = (undefined1)((uint)uVar2 >> 0x10);
    uVar56 = (undefined1)((uint)uVar2 >> 0x18);
    param_2 = (undefined4 *)((long)param_2 + (long)param_6);
    uVar2 = *param_3;
    uVar57 = (undefined1)uVar2;
    uVar58 = (undefined1)((uint)uVar2 >> 8);
    uVar59 = (undefined1)((uint)uVar2 >> 0x10);
    uVar60 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_3[1];
    uVar61 = (undefined1)uVar2;
    uVar62 = (undefined1)((uint)uVar2 >> 8);
    uVar63 = (undefined1)((uint)uVar2 >> 0x10);
    uVar64 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_3[2];
    uVar65 = (undefined1)uVar2;
    uVar66 = (undefined1)((uint)uVar2 >> 8);
    uVar67 = (undefined1)((uint)uVar2 >> 0x10);
    uVar68 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_3[3];
    uVar69 = (undefined1)uVar2;
    uVar70 = (undefined1)((uint)uVar2 >> 8);
    uVar71 = (undefined1)((uint)uVar2 >> 0x10);
    uVar72 = (undefined1)((uint)uVar2 >> 0x18);
    param_3 = (undefined4 *)((long)param_3 + (long)param_7);
    uVar2 = *param_4;
    uVar73 = (undefined1)uVar2;
    uVar74 = (undefined1)((uint)uVar2 >> 8);
    uVar75 = (undefined1)((uint)uVar2 >> 0x10);
    uVar76 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_4[1];
    uVar77 = (undefined1)uVar2;
    uVar78 = (undefined1)((uint)uVar2 >> 8);
    uVar79 = (undefined1)((uint)uVar2 >> 0x10);
    uVar80 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_4[2];
    uVar81 = (undefined1)uVar2;
    uVar82 = (undefined1)((uint)uVar2 >> 8);
    uVar83 = (undefined1)((uint)uVar2 >> 0x10);
    uVar84 = (undefined1)((uint)uVar2 >> 0x18);
    uVar2 = param_4[3];
    uVar85 = (undefined1)uVar2;
    uVar86 = (undefined1)((uint)uVar2 >> 8);
    uVar87 = (undefined1)((uint)uVar2 >> 0x10);
    uVar88 = (undefined1)((uint)uVar2 >> 0x18);
    param_4 = (undefined4 *)((long)param_4 + (long)param_8);
    Hint_Prefetch(param_1 + 0x10,0,0,1);
    Hint_Prefetch(param_2 + 0x10,0,0,1);
    Hint_Prefetch(param_3 + 0x10,0,0,1);
    Hint_Prefetch(param_4 + 0x10,0,0,1);
    Hint_Prefetch(param_1 + 0x20,0,0,1);
    Hint_Prefetch(param_2 + 0x20,0,0,1);
    Hint_Prefetch(param_3 + 0x20,0,0,1);
    Hint_Prefetch(param_4 + 0x20,0,0,1);
    Hint_Prefetch(param_1 + 0x30,0,0,1);
    Hint_Prefetch(param_2 + 0x30,0,0,1);
    Hint_Prefetch(param_3 + 0x30,0,0,1);
    Hint_Prefetch(param_4 + 0x30,0,0,1);
    uVar20 = 4;
    if (uVar1 != 4) {
      do {
        uVar20 = uVar20 + 4;
        uVar21 = *(undefined8 *)(param_1 + 2);
        uVar4 = CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41)));
        uVar13 = CONCAT14(uVar52,CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48))));
        uVar2 = CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25)));
        uVar12 = CONCAT14(uVar36,CONCAT13(uVar35,CONCAT12(uVar34,CONCAT11(uVar33,uVar32))));
        Hint_Prefetch(param_1 + 0x3c,0,0,1);
        uVar22 = *(undefined8 *)(param_2 + 2);
        uVar8 = CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar46,uVar45)));
        uVar15 = CONCAT14(uVar56,CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52))));
        uVar7 = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29)));
        uVar14 = CONCAT14(uVar40,CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36))));
        Hint_Prefetch(param_2 + 0x3c,0,0,1);
        uVar23 = *(undefined8 *)(param_3 + 2);
        uVar6 = CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,uVar73)));
        uVar11 = CONCAT11(uVar81,uVar80);
        uVar5 = CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57)));
        uVar16 = CONCAT14(uVar68,CONCAT13(uVar67,CONCAT12(uVar66,CONCAT11(uVar65,uVar64))));
        Hint_Prefetch(param_3 + 0x3c,0,0,1);
        uVar24 = *(undefined8 *)(param_4 + 2);
        uVar10 = CONCAT13(uVar80,CONCAT12(uVar79,CONCAT11(uVar78,uVar77)));
        uVar18 = CONCAT14(uVar88,CONCAT13(uVar87,CONCAT12(uVar86,CONCAT11(uVar85,uVar84))));
        uVar9 = CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
        uVar17 = CONCAT14(uVar72,CONCAT13(uVar71,CONCAT12(uVar70,CONCAT11(uVar69,uVar68))));
        Hint_Prefetch(param_4 + 0x3c,0,0,1);
        uVar3 = *param_1;
        uVar25 = (undefined1)uVar3;
        uVar26 = (undefined1)((uint)uVar3 >> 8);
        uVar27 = (undefined1)((uint)uVar3 >> 0x10);
        uVar28 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = param_1[1];
        uVar29 = (undefined1)uVar3;
        uVar30 = (undefined1)((uint)uVar3 >> 8);
        uVar31 = (undefined1)((uint)uVar3 >> 0x10);
        uVar32 = (undefined1)((uint)uVar3 >> 0x18);
        param_1 = (undefined4 *)((long)param_1 + (long)param_5);
        uVar3 = *param_2;
        uVar41 = (undefined1)uVar3;
        uVar42 = (undefined1)((uint)uVar3 >> 8);
        uVar43 = (undefined1)((uint)uVar3 >> 0x10);
        uVar44 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = param_2[1];
        uVar45 = (undefined1)uVar3;
        uVar46 = (undefined1)((uint)uVar3 >> 8);
        uVar47 = (undefined1)((uint)uVar3 >> 0x10);
        uVar48 = (undefined1)((uint)uVar3 >> 0x18);
        param_2 = (undefined4 *)((long)param_2 + (long)param_6);
        uVar3 = *param_3;
        uVar57 = (undefined1)uVar3;
        uVar58 = (undefined1)((uint)uVar3 >> 8);
        uVar59 = (undefined1)((uint)uVar3 >> 0x10);
        uVar60 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = param_3[1];
        uVar61 = (undefined1)uVar3;
        uVar62 = (undefined1)((uint)uVar3 >> 8);
        uVar63 = (undefined1)((uint)uVar3 >> 0x10);
        uVar64 = (undefined1)((uint)uVar3 >> 0x18);
        param_3 = (undefined4 *)((long)param_3 + (long)param_7);
        uVar3 = *param_4;
        uVar73 = (undefined1)uVar3;
        uVar74 = (undefined1)((uint)uVar3 >> 8);
        uVar75 = (undefined1)((uint)uVar3 >> 0x10);
        uVar76 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = param_4[1];
        uVar77 = (undefined1)uVar3;
        uVar78 = (undefined1)((uint)uVar3 >> 8);
        uVar79 = (undefined1)((uint)uVar3 >> 0x10);
        uVar80 = (undefined1)((uint)uVar3 >> 0x18);
        param_4 = (undefined4 *)((long)param_4 + (long)param_8);
        uVar33 = (undefined1)uVar21;
        uVar34 = (undefined1)((ulong)uVar21 >> 8);
        uVar35 = (undefined1)((ulong)uVar21 >> 0x10);
        uVar36 = (undefined1)((ulong)uVar21 >> 0x18);
        uVar37 = (undefined1)((ulong)uVar21 >> 0x20);
        uVar38 = (undefined1)((ulong)uVar21 >> 0x28);
        uVar39 = (undefined1)((ulong)uVar21 >> 0x30);
        uVar40 = (undefined1)((ulong)uVar21 >> 0x38);
        param_10[1] = CONCAT44(uVar6,uVar5);
        *param_10 = CONCAT44(uVar4,uVar2);
        uVar49 = (undefined1)uVar22;
        uVar50 = (undefined1)((ulong)uVar22 >> 8);
        uVar51 = (undefined1)((ulong)uVar22 >> 0x10);
        uVar52 = (undefined1)((ulong)uVar22 >> 0x18);
        uVar53 = (undefined1)((ulong)uVar22 >> 0x20);
        uVar54 = (undefined1)((ulong)uVar22 >> 0x28);
        uVar55 = (undefined1)((ulong)uVar22 >> 0x30);
        uVar56 = (undefined1)((ulong)uVar22 >> 0x38);
        param_10[5] = CONCAT44(uVar10,uVar9);
        param_10[4] = CONCAT44(uVar8,uVar7);
        uVar65 = (undefined1)uVar23;
        uVar66 = (undefined1)((ulong)uVar23 >> 8);
        uVar67 = (undefined1)((ulong)uVar23 >> 0x10);
        uVar68 = (undefined1)((ulong)uVar23 >> 0x18);
        uVar69 = (undefined1)((ulong)uVar23 >> 0x20);
        uVar70 = (undefined1)((ulong)uVar23 >> 0x28);
        uVar71 = (undefined1)((ulong)uVar23 >> 0x30);
        uVar72 = (undefined1)((ulong)uVar23 >> 0x38);
        *(int *)(param_10 + 9) = (int)((uint5)uVar16 >> 8);
        *(int *)((long)param_10 + 0x4c) =
             (int)(CONCAT14(uVar84,CONCAT13(uVar83,CONCAT12(uVar82,uVar11))) >> 8);
        *(int *)(param_10 + 8) = (int)((uint5)uVar12 >> 8);
        *(int *)((long)param_10 + 0x44) = (int)((uint5)uVar13 >> 8);
        uVar81 = (undefined1)uVar24;
        uVar82 = (undefined1)((ulong)uVar24 >> 8);
        uVar83 = (undefined1)((ulong)uVar24 >> 0x10);
        uVar84 = (undefined1)((ulong)uVar24 >> 0x18);
        uVar85 = (undefined1)((ulong)uVar24 >> 0x20);
        uVar86 = (undefined1)((ulong)uVar24 >> 0x28);
        uVar87 = (undefined1)((ulong)uVar24 >> 0x30);
        uVar88 = (undefined1)((ulong)uVar24 >> 0x38);
        *(int *)(param_10 + 0xd) = (int)((uint5)uVar17 >> 8);
        *(int *)((long)param_10 + 0x6c) = (int)((uint5)uVar18 >> 8);
        *(int *)(param_10 + 0xc) = (int)((uint5)uVar14 >> 8);
        *(int *)((long)param_10 + 100) = (int)((uint5)uVar15 >> 8);
        param_10 = param_10 + 0x10;
      } while (uVar20 != uVar1);
    }
    param_10[1] = CONCAT44(CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,uVar73))),
                           CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57))));
    *param_10 = CONCAT44(CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41))),
                         CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25))));
    param_10[5] = CONCAT44(CONCAT13(uVar80,CONCAT12(uVar79,CONCAT11(uVar78,uVar77))),
                           CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))));
    param_10[4] = CONCAT44(CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar46,uVar45))),
                           CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29))));
    *(int *)(param_10 + 9) =
         (int)(CONCAT14(uVar68,CONCAT13(uVar67,CONCAT12(uVar66,CONCAT11(uVar65,uVar64)))) >> 8);
    *(int *)((long)param_10 + 0x4c) =
         (int)(CONCAT14(uVar84,CONCAT13(uVar83,CONCAT12(uVar82,CONCAT11(uVar81,uVar80)))) >> 8);
    *(int *)(param_10 + 8) =
         (int)(CONCAT14(uVar36,CONCAT13(uVar35,CONCAT12(uVar34,CONCAT11(uVar33,uVar32)))) >> 8);
    *(int *)((long)param_10 + 0x44) =
         (int)(CONCAT14(uVar52,CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48)))) >> 8);
    *(int *)(param_10 + 0xd) =
         (int)(CONCAT14(uVar72,CONCAT13(uVar71,CONCAT12(uVar70,CONCAT11(uVar69,uVar68)))) >> 8);
    *(int *)((long)param_10 + 0x6c) =
         (int)(CONCAT14(uVar88,CONCAT13(uVar87,CONCAT12(uVar86,CONCAT11(uVar85,uVar84)))) >> 8);
    *(int *)(param_10 + 0xc) =
         (int)(CONCAT14(uVar40,CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)))) >> 8);
    *(int *)((long)param_10 + 100) =
         (int)(CONCAT14(uVar56,CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52)))) >> 8);
    param_10 = param_10 + 0x10;
  }
  param_9 = param_9 & 3;
  puVar19 = param_1;
  if (param_9 != 0) {
    uVar25 = 0;
    uVar26 = 0;
    uVar27 = 0;
    uVar28 = 0;
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    uVar33 = 0;
    uVar34 = 0;
    uVar35 = 0;
    uVar36 = 0;
    uVar37 = 0;
    uVar38 = 0;
    uVar39 = 0;
    uVar40 = 0;
    uVar41 = 0;
    uVar42 = 0;
    uVar43 = 0;
    uVar44 = 0;
    uVar45 = 0;
    uVar46 = 0;
    uVar47 = 0;
    uVar48 = 0;
    uVar49 = 0;
    uVar50 = 0;
    uVar51 = 0;
    uVar52 = 0;
    uVar53 = 0;
    uVar54 = 0;
    uVar55 = 0;
    uVar56 = 0;
    uVar57 = 0;
    uVar58 = 0;
    uVar59 = 0;
    uVar60 = 0;
    uVar61 = 0;
    uVar62 = 0;
    uVar63 = 0;
    uVar64 = 0;
    uVar65 = 0;
    uVar66 = 0;
    uVar67 = 0;
    uVar68 = 0;
    uVar69 = 0;
    uVar70 = 0;
    uVar71 = 0;
    uVar72 = 0;
    uVar73 = 0;
    uVar74 = 0;
    uVar75 = 0;
    uVar76 = 0;
    uVar77 = 0;
    uVar78 = 0;
    uVar79 = 0;
    uVar80 = 0;
    uVar81 = 0;
    uVar82 = 0;
    uVar83 = 0;
    uVar84 = 0;
    uVar85 = 0;
    uVar86 = 0;
    uVar87 = 0;
    uVar88 = 0;
    if (param_9 != 0) {
      uVar2 = *param_1;
      uVar25 = (undefined1)uVar2;
      uVar26 = (undefined1)((uint)uVar2 >> 8);
      uVar27 = (undefined1)((uint)uVar2 >> 0x10);
      uVar28 = (undefined1)((uint)uVar2 >> 0x18);
      puVar19 = param_1 + 1;
      uVar2 = *param_2;
      uVar41 = (undefined1)uVar2;
      uVar42 = (undefined1)((uint)uVar2 >> 8);
      uVar43 = (undefined1)((uint)uVar2 >> 0x10);
      uVar44 = (undefined1)((uint)uVar2 >> 0x18);
      uVar2 = *param_3;
      uVar57 = (undefined1)uVar2;
      uVar58 = (undefined1)((uint)uVar2 >> 8);
      uVar59 = (undefined1)((uint)uVar2 >> 0x10);
      uVar60 = (undefined1)((uint)uVar2 >> 0x18);
      uVar2 = *param_4;
      uVar73 = (undefined1)uVar2;
      uVar74 = (undefined1)((uint)uVar2 >> 8);
      uVar75 = (undefined1)((uint)uVar2 >> 0x10);
      uVar76 = (undefined1)((uint)uVar2 >> 0x18);
      if (param_9 != 1) {
        uVar2 = *puVar19;
        uVar29 = (undefined1)uVar2;
        uVar30 = (undefined1)((uint)uVar2 >> 8);
        uVar31 = (undefined1)((uint)uVar2 >> 0x10);
        uVar32 = (undefined1)((uint)uVar2 >> 0x18);
        puVar19 = param_1 + 2;
        uVar2 = param_2[1];
        uVar45 = (undefined1)uVar2;
        uVar46 = (undefined1)((uint)uVar2 >> 8);
        uVar47 = (undefined1)((uint)uVar2 >> 0x10);
        uVar48 = (undefined1)((uint)uVar2 >> 0x18);
        uVar2 = param_3[1];
        uVar61 = (undefined1)uVar2;
        uVar62 = (undefined1)((uint)uVar2 >> 8);
        uVar63 = (undefined1)((uint)uVar2 >> 0x10);
        uVar64 = (undefined1)((uint)uVar2 >> 0x18);
        uVar2 = param_4[1];
        uVar77 = (undefined1)uVar2;
        uVar78 = (undefined1)((uint)uVar2 >> 8);
        uVar79 = (undefined1)((uint)uVar2 >> 0x10);
        uVar80 = (undefined1)((uint)uVar2 >> 0x18);
        if (param_9 != 2) {
          uVar2 = *puVar19;
          uVar33 = (undefined1)uVar2;
          uVar34 = (undefined1)((uint)uVar2 >> 8);
          uVar35 = (undefined1)((uint)uVar2 >> 0x10);
          uVar36 = (undefined1)((uint)uVar2 >> 0x18);
          puVar19 = param_1 + 3;
          uVar2 = param_2[2];
          uVar49 = (undefined1)uVar2;
          uVar50 = (undefined1)((uint)uVar2 >> 8);
          uVar51 = (undefined1)((uint)uVar2 >> 0x10);
          uVar52 = (undefined1)((uint)uVar2 >> 0x18);
          uVar2 = param_3[2];
          uVar65 = (undefined1)uVar2;
          uVar66 = (undefined1)((uint)uVar2 >> 8);
          uVar67 = (undefined1)((uint)uVar2 >> 0x10);
          uVar68 = (undefined1)((uint)uVar2 >> 0x18);
          uVar2 = param_4[2];
          uVar81 = (undefined1)uVar2;
          uVar82 = (undefined1)((uint)uVar2 >> 8);
          uVar83 = (undefined1)((uint)uVar2 >> 0x10);
          uVar84 = (undefined1)((uint)uVar2 >> 0x18);
          if (param_9 != 3) {
            uVar2 = *puVar19;
            uVar37 = (undefined1)uVar2;
            uVar38 = (undefined1)((uint)uVar2 >> 8);
            uVar39 = (undefined1)((uint)uVar2 >> 0x10);
            uVar40 = (undefined1)((uint)uVar2 >> 0x18);
            puVar19 = param_1 + 4;
            uVar2 = param_2[3];
            uVar53 = (undefined1)uVar2;
            uVar54 = (undefined1)((uint)uVar2 >> 8);
            uVar55 = (undefined1)((uint)uVar2 >> 0x10);
            uVar56 = (undefined1)((uint)uVar2 >> 0x18);
            uVar2 = param_3[3];
            uVar69 = (undefined1)uVar2;
            uVar70 = (undefined1)((uint)uVar2 >> 8);
            uVar71 = (undefined1)((uint)uVar2 >> 0x10);
            uVar72 = (undefined1)((uint)uVar2 >> 0x18);
            uVar2 = param_4[3];
            uVar85 = (undefined1)uVar2;
            uVar86 = (undefined1)((uint)uVar2 >> 8);
            uVar87 = (undefined1)((uint)uVar2 >> 0x10);
            uVar88 = (undefined1)((uint)uVar2 >> 0x18);
          }
        }
      }
    }
    if (param_9 != 0) {
      *(uint *)param_10 = CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25)));
      *(uint *)((long)param_10 + 4) = CONCAT13(uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41)));
      *(uint *)(param_10 + 1) = CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57)));
      *(uint *)((long)param_10 + 0xc) = CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,uVar73)));
      if (param_9 != 1) {
        *(uint *)(param_10 + 4) = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29)));
        *(uint *)((long)param_10 + 0x24) = CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar46,uVar45)))
        ;
        *(uint *)(param_10 + 5) = CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
        *(uint *)((long)param_10 + 0x2c) = CONCAT13(uVar80,CONCAT12(uVar79,CONCAT11(uVar78,uVar77)))
        ;
        if (param_9 != 2) {
          *(int *)(param_10 + 8) =
               (int)(CONCAT14(uVar36,CONCAT13(uVar35,CONCAT12(uVar34,CONCAT11(uVar33,uVar32)))) >> 8
                    );
          *(int *)((long)param_10 + 0x44) =
               (int)(CONCAT14(uVar52,CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48)))) >> 8
                    );
          *(int *)(param_10 + 9) =
               (int)(CONCAT14(uVar68,CONCAT13(uVar67,CONCAT12(uVar66,CONCAT11(uVar65,uVar64)))) >> 8
                    );
          *(int *)((long)param_10 + 0x4c) =
               (int)(CONCAT14(uVar84,CONCAT13(uVar83,CONCAT12(uVar82,CONCAT11(uVar81,uVar80)))) >> 8
                    );
          if (param_9 != 3) {
            *(int *)(param_10 + 0xc) =
                 (int)(CONCAT14(uVar40,CONCAT13(uVar39,CONCAT12(uVar38,CONCAT11(uVar37,uVar36)))) >>
                      8);
            *(int *)((long)param_10 + 100) =
                 (int)(CONCAT14(uVar56,CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52)))) >>
                      8);
            *(int *)(param_10 + 0xd) =
                 (int)(CONCAT14(uVar72,CONCAT13(uVar71,CONCAT12(uVar70,CONCAT11(uVar69,uVar68)))) >>
                      8);
            *(int *)((long)param_10 + 0x6c) =
                 (int)(CONCAT14(uVar88,CONCAT13(uVar87,CONCAT12(uVar86,CONCAT11(uVar85,uVar84)))) >>
                      8);
          }
        }
      }
    }
  }
  return puVar19;
}

