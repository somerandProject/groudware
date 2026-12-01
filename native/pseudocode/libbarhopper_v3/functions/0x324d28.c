// rea decompile_all
// name: FUN_00324d28
// address: 0x324d28
// body: available
// range: 0x324d28-0x3268ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3259e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3259f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x326718 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3268e0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3268e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3268e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3268ec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00324d28(long param_1,undefined8 param_2,undefined8 param_3,int *param_4,uint *param_5,
                 uint *param_6,uint *param_7)

{
  undefined8 *puVar1;
  undefined8 *******pppppppuVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *puVar9;
  undefined8 *******pppppppuVar10;
  undefined1 auVar11 [16];
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 ******ppppppuVar14;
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
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  char cVar34;
  void *__ptr;
  undefined1 auVar35 [16];
  bool bVar36;
  undefined4 *puVar37;
  undefined8 *******pppppppuVar38;
  ulong uVar39;
  char *pcVar40;
  uint uVar41;
  code *pcVar42;
  undefined8 *puVar43;
  long lVar44;
  undefined8 *puVar45;
  short sVar46;
  int *piVar47;
  undefined8 *******pppppppuVar48;
  short sVar49;
  ulong uVar50;
  long lVar51;
  ulong uVar52;
  short *psVar53;
  short *psVar54;
  undefined1 (*pauVar55) [16];
  undefined1 (*pauVar56) [16];
  char *pcVar57;
  undefined8 uVar58;
  ulong uVar59;
  undefined8 uVar60;
  undefined1 *puVar61;
  undefined1 (*pauVar62) [16];
  long lVar63;
  uint *puVar64;
  undefined1 (*pauVar65) [16];
  undefined1 *puVar66;
  ulong uVar67;
  long lVar68;
  undefined1 *puVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  long lVar77;
  long lVar78;
  long lVar79;
  long lVar80;
  long lVar81;
  long lVar82;
  long lVar83;
  long lVar84;
  long lVar85;
  long lVar86;
  long lVar87;
  long lVar88;
  long lVar89;
  long lVar90;
  long lVar91;
  uint uVar92;
  uint uVar93;
  int iVar94;
  uint uVar95;
  int iVar97;
  int iVar98;
  undefined1 auVar96 [16];
  int iVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  short sVar113;
  undefined4 uVar114;
  undefined6 uVar115;
  undefined1 auVar116 [12];
  undefined1 auVar117 [12];
  undefined1 auVar118 [14];
  undefined1 auVar119 [14];
  byte bVar125;
  short sVar126;
  short sVar128;
  short sVar129;
  undefined1 auVar120 [16];
  short sVar127;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  short sVar130;
  short sVar141;
  short sVar142;
  uint7 uVar131;
  short sVar143;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  short sVar144;
  undefined1 auVar145 [12];
  undefined1 auVar146 [12];
  undefined1 auVar147 [14];
  undefined1 auVar148 [14];
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  ushort uVar162;
  byte bVar163;
  undefined1 auVar149 [16];
  ushort uVar164;
  ushort uVar165;
  ushort uVar166;
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  int iVar167;
  int iVar180;
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  int iVar187;
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  int iVar188;
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  uint local_198 [2];
  undefined8 *******local_190 [3];
  uint local_178 [2];
  undefined8 *******local_170 [3];
  uint local_158 [2];
  undefined8 *******local_150 [3];
  uint local_138;
  int iStack_134;
  undefined4 uStack_130;
  short sStack_12c;
  undefined2 uStack_12a;
  undefined8 local_128;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar4 = *param_5;
  if ((uVar4 != *param_6) || (uVar4 != *param_7)) {
    if ((uVar4 != 7) || (*param_6 != 7)) goto LAB_00324e50;
    if (*param_7 == 3) {
      iVar5 = *param_4;
      iVar12 = param_4[1];
      puVar64 = *(uint **)(param_5 + 4);
      uVar4 = param_7[7];
      uVar41 = *puVar64;
      uVar39 = (ulong)uVar41;
      local_d0 = uVar41;
      if ((int)uVar41 < 6) {
        puVar37 = &uStack_c8;
      }
      else {
        puVar37 = (undefined4 *)thunk_FUN_004855e0(uVar39 << 2);
        uStack_c8 = SUB84(puVar37,0);
        uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
      }
      memcpy(puVar37,puVar64 + 1,(long)(int)uVar41 << 2);
      puVar64 = *(uint **)(param_6 + 4);
      pauVar65 = *(undefined1 (**) [16])(param_5 + 2);
      uVar70 = *puVar64;
      uVar67 = (ulong)uVar70;
      local_138 = uVar70;
      if ((int)uVar70 < 6) {
        puVar37 = &uStack_130;
      }
      else {
        puVar37 = (undefined4 *)thunk_FUN_004855e0(uVar67 << 2);
        uStack_130._0_2_ = (short)puVar37;
        uStack_130._2_2_ = (undefined2)((ulong)puVar37 >> 0x10);
        sStack_12c = (short)((ulong)puVar37 >> 0x20);
        uStack_12a = (undefined2)((ulong)puVar37 >> 0x30);
      }
      memcpy(puVar37,puVar64 + 1,(long)(int)uVar70 << 2);
      puVar64 = *(uint **)(param_7 + 4);
      pauVar62 = *(undefined1 (**) [16])(param_6 + 2);
      uVar92 = *puVar64;
      uVar59 = (ulong)uVar92;
      local_158[0] = uVar92;
      if ((int)uVar92 < 6) {
        pppppppuVar38 = local_150;
      }
      else {
        pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0(uVar59 << 2);
        local_150[0] = pppppppuVar38;
      }
      memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar92 << 2);
      puVar43 = *(undefined8 **)(param_7 + 2);
      pppppppuVar38 = local_150[0];
      if ((int)uVar41 < 6) {
        if (0 < (int)uVar41) {
          puVar37 = &uStack_c8;
          goto joined_r0x00325218;
        }
        uVar93 = 1;
        if ((int)uVar70 < 6) goto LAB_00325400;
LAB_00325284:
        puVar37 = (undefined4 *)
                  CONCAT26(uStack_12a,
                           CONCAT24(sStack_12c,CONCAT22(uStack_130._2_2_,(short)uStack_130)));
joined_r0x00325418:
        if (uVar70 < 8) {
          uVar52 = 0;
          uVar95 = 1;
LAB_00325464:
          lVar68 = uVar67 - uVar52;
          piVar47 = puVar37 + uVar52;
          do {
            lVar68 = lVar68 + -1;
            uVar95 = *piVar47 * uVar95;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar52 = uVar67 & 0xfffffff8;
          puVar45 = (undefined8 *)(puVar37 + 4);
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar39 = uVar52;
          do {
            puVar1 = puVar45 + -2;
            puVar7 = puVar45 + -1;
            puVar9 = puVar45 + 1;
            uVar60 = *puVar45;
            uVar39 = uVar39 - 8;
            puVar45 = puVar45 + 4;
            iVar98 = (int)*puVar1 * iVar98;
            iVar99 = (int)((ulong)*puVar1 >> 0x20) * iVar99;
            iVar187 = (int)*puVar7 * iVar187;
            iVar188 = (int)((ulong)*puVar7 >> 0x20) * iVar188;
            iVar167 = (int)uVar60 * iVar167;
            iVar180 = (int)((ulong)uVar60 >> 0x20) * iVar180;
            iVar94 = (int)*puVar9 * iVar94;
            iVar97 = (int)((ulong)*puVar9 >> 0x20) * iVar97;
          } while (uVar39 != 0);
          uVar95 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar52 != uVar67) goto LAB_00325464;
        }
        if (5 < (int)uVar92) goto joined_r0x0032548c;
LAB_00325730:
        if (0 < (int)uVar92) {
          pppppppuVar38 = local_150;
          goto joined_r0x0032548c;
        }
        uVar71 = 1;
        if (uVar93 != uVar95) goto LAB_003259f8;
      }
      else {
        puVar37 = (undefined4 *)CONCAT44(uStack_c4,uStack_c8);
joined_r0x00325218:
        if (uVar41 < 8) {
          uVar50 = 0;
          uVar93 = 1;
LAB_00325264:
          lVar68 = uVar39 - uVar50;
          piVar47 = puVar37 + uVar50;
          do {
            lVar68 = lVar68 + -1;
            uVar93 = *piVar47 * uVar93;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar50 = uVar39 & 0xfffffff8;
          puVar45 = (undefined8 *)(puVar37 + 4);
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar52 = uVar50;
          do {
            puVar1 = puVar45 + -2;
            puVar7 = puVar45 + -1;
            puVar9 = puVar45 + 1;
            uVar60 = *puVar45;
            uVar52 = uVar52 - 8;
            puVar45 = puVar45 + 4;
            iVar98 = (int)*puVar1 * iVar98;
            iVar99 = (int)((ulong)*puVar1 >> 0x20) * iVar99;
            iVar187 = (int)*puVar7 * iVar187;
            iVar188 = (int)((ulong)*puVar7 >> 0x20) * iVar188;
            iVar167 = (int)uVar60 * iVar167;
            iVar180 = (int)((ulong)uVar60 >> 0x20) * iVar180;
            iVar94 = (int)*puVar9 * iVar94;
            iVar97 = (int)((ulong)*puVar9 >> 0x20) * iVar97;
          } while (uVar52 != 0);
          uVar93 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar50 != uVar39) goto LAB_00325264;
        }
        if (5 < (int)uVar70) goto LAB_00325284;
LAB_00325400:
        if (0 < (int)uVar70) {
          puVar37 = &uStack_130;
          goto joined_r0x00325418;
        }
        uVar95 = 1;
        if ((int)uVar92 < 6) goto LAB_00325730;
joined_r0x0032548c:
        if (uVar92 < 8) {
          uVar67 = 0;
          uVar71 = 1;
LAB_00325790:
          lVar68 = uVar59 - uVar67;
          piVar47 = (int *)((long)pppppppuVar38 + uVar67 * 4);
          do {
            lVar68 = lVar68 + -1;
            uVar71 = *piVar47 * uVar71;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar67 = uVar59 & 0xfffffff8;
          pppppppuVar48 = pppppppuVar38 + 2;
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar39 = uVar67;
          do {
            pppppppuVar2 = pppppppuVar48 + -2;
            pppppppuVar8 = pppppppuVar48 + -1;
            pppppppuVar10 = pppppppuVar48 + 1;
            ppppppuVar14 = *pppppppuVar48;
            uVar39 = uVar39 - 8;
            pppppppuVar48 = pppppppuVar48 + 4;
            iVar98 = (int)*pppppppuVar2 * iVar98;
            iVar99 = (int)((ulong)*pppppppuVar2 >> 0x20) * iVar99;
            iVar187 = (int)*pppppppuVar8 * iVar187;
            iVar188 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar188;
            iVar167 = (int)ppppppuVar14 * iVar167;
            iVar180 = (int)((ulong)ppppppuVar14 >> 0x20) * iVar180;
            iVar94 = (int)*pppppppuVar10 * iVar94;
            iVar97 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar97;
          } while (uVar39 != 0);
          uVar71 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar67 != uVar59) goto LAB_00325790;
        }
        if (uVar93 != uVar95) {
LAB_003259f8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      if (uVar93 != uVar71) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (int)uVar93) {
        uVar39 = (ulong)uVar93;
        uVar67 = 0;
        sVar46 = (short)(iVar12 - uVar4);
        sVar49 = (short)(iVar5 - uVar4);
        cVar34 = (char)uVar4;
        if (7 < uVar93) {
          if ((*pauVar65 + uVar39 * 2 <= puVar43 ||
               (undefined1 (*) [16])((long)puVar43 + uVar39) <= pauVar65) &&
             (*pauVar62 + uVar39 * 2 <= puVar43 ||
              (undefined1 (*) [16])((long)puVar43 + uVar39) <= pauVar62)) {
            uVar67 = uVar39 & 0xfffffff8;
            auVar108._2_2_ = sVar46;
            auVar108._0_2_ = sVar46;
            auVar108._4_2_ = sVar46;
            auVar108._6_2_ = sVar46;
            auVar108._8_2_ = sVar46;
            auVar108._10_2_ = sVar46;
            auVar108._12_2_ = sVar46;
            auVar108._14_2_ = sVar46;
            uVar59 = uVar67;
            puVar45 = puVar43;
            pauVar55 = pauVar62;
            pauVar56 = pauVar65;
            do {
              auVar138 = *pauVar56;
              auVar175 = *pauVar55;
              uVar59 = uVar59 - 8;
              sVar113 = auVar138._0_2_;
              sVar126 = auVar138._2_2_;
              sVar128 = auVar138._4_2_;
              sVar129 = auVar138._6_2_;
              sVar130 = auVar175._0_2_;
              sVar141 = auVar175._2_2_;
              sVar142 = auVar175._4_2_;
              sVar143 = auVar175._6_2_;
              sVar144 = -(ushort)(sVar113 == -0x8000 && sVar130 == -0x8000);
              sVar127 = -(ushort)(sVar126 == -0x8000 && sVar141 == -0x8000);
              bVar155 = (byte)sVar127;
              bVar156 = (byte)((ushort)sVar127 >> 8);
              uVar114 = CONCAT13(bVar156,CONCAT12(bVar155,sVar144));
              sVar127 = -(ushort)(sVar128 == -0x8000 && sVar142 == -0x8000);
              bVar157 = (byte)sVar127;
              bVar158 = (byte)((ushort)sVar127 >> 8);
              uVar115 = CONCAT15(bVar158,CONCAT14(bVar157,uVar114));
              sVar127 = -(ushort)(sVar129 == -0x8000 && sVar143 == -0x8000);
              bVar159 = (byte)sVar127;
              bVar160 = (byte)((ushort)sVar127 >> 8);
              uVar60 = CONCAT17(bVar160,CONCAT16(bVar159,uVar115));
              sVar127 = -(ushort)(auVar138._8_2_ == -0x8000 && auVar175._8_2_ == -0x8000);
              bVar161 = (byte)sVar127;
              bVar163 = (byte)((ushort)sVar127 >> 8);
              auVar146._0_10_ = CONCAT19(bVar163,CONCAT18(bVar161,uVar60));
              sVar127 = -(ushort)(auVar138._10_2_ == -0x8000 && auVar175._10_2_ == -0x8000);
              auVar146[10] = (byte)sVar127;
              auVar146[0xb] = (byte)((ushort)sVar127 >> 8);
              sVar127 = -(ushort)(auVar138._12_2_ == -0x8000 && auVar175._12_2_ == -0x8000);
              auVar148[0xc] = (byte)sVar127;
              auVar148._0_12_ = auVar146;
              auVar148[0xd] = (byte)((ushort)sVar127 >> 8);
              sVar127 = -(ushort)(auVar138._14_2_ == -0x8000 && auVar175._14_2_ == -0x8000);
              auVar150[0xe] = (byte)sVar127;
              auVar150._0_14_ = auVar148;
              auVar150[0xf] = (byte)((ushort)sVar127 >> 8);
              auVar171._0_4_ = (int)sVar130 * (int)sVar113;
              auVar171._4_4_ = (int)sVar141 * (int)sVar126;
              auVar171._8_4_ = (int)sVar142 * (int)sVar128;
              auVar171._12_4_ = (int)sVar143 * (int)sVar129;
              auVar184._0_4_ = (int)auVar175._8_2_ * (int)auVar138._8_2_;
              auVar184._4_4_ = (int)auVar175._10_2_ * (int)auVar138._10_2_;
              auVar184._8_4_ = (int)auVar175._12_2_ * (int)auVar138._12_2_;
              auVar184._12_4_ = (int)auVar175._14_2_ * (int)auVar138._14_2_;
              auVar172._0_4_ = -(uint)(-1 < auVar171._0_4_);
              auVar172._4_4_ = -(uint)(-1 < auVar171._4_4_);
              auVar172._8_4_ = -(uint)(-1 < auVar171._8_4_);
              auVar172._12_4_ = -(uint)(-1 < auVar171._8_8_);
              auVar185._0_4_ = -(uint)(-1 < auVar184._0_4_);
              auVar185._4_4_ = -(uint)(-1 < auVar184._4_4_);
              auVar185._8_4_ = -(uint)(-1 < auVar184._8_4_);
              auVar185._12_4_ = -(uint)(-1 < auVar184._8_8_);
              auVar153._8_4_ = 0x4000;
              auVar153._0_8_ = 0x400000004000;
              auVar153._12_4_ = 0x4000;
              auVar32[8] = 1;
              auVar32._0_8_ = 0xffffc001ffffc001;
              auVar32[9] = 0xc0;
              auVar32[10] = 0xff;
              auVar32[0xb] = 0xff;
              auVar32[0xc] = 1;
              auVar32[0xd] = 0xc0;
              auVar32[0xe] = 0xff;
              auVar32[0xf] = 0xff;
              auVar173[8] = 1;
              auVar173._0_8_ = 0xffffc001ffffc001;
              auVar173[9] = 0xc0;
              auVar173[10] = 0xff;
              auVar173[0xb] = 0xff;
              auVar173[0xc] = 1;
              auVar173[0xd] = 0xc0;
              auVar173[0xe] = 0xff;
              auVar173[0xf] = 0xff;
              auVar173 = auVar173 ^ (auVar32 ^ auVar153) & auVar172;
              auVar153 = NEON_ext(auVar175,auVar175,8,1);
              auVar138 = NEON_ext(auVar138,auVar138,8,1);
              auVar175._8_4_ = 0x4000;
              auVar175._0_8_ = 0x400000004000;
              auVar175._12_4_ = 0x4000;
              auVar33[8] = 1;
              auVar33._0_8_ = 0xffffc001ffffc001;
              auVar33[9] = 0xc0;
              auVar33[10] = 0xff;
              auVar33[0xb] = 0xff;
              auVar33[0xc] = 1;
              auVar33[0xd] = 0xc0;
              auVar33[0xe] = 0xff;
              auVar33[0xf] = 0xff;
              auVar186[8] = 1;
              auVar186._0_8_ = 0xffffc001ffffc001;
              auVar186[9] = 0xc0;
              auVar186[10] = 0xff;
              auVar186[0xb] = 0xff;
              auVar186[0xc] = 1;
              auVar186[0xd] = 0xc0;
              auVar186[0xe] = 0xff;
              auVar186[0xf] = 0xff;
              auVar186 = auVar186 ^ (auVar33 ^ auVar175) & auVar185;
              iVar167 = auVar173._0_4_ + (int)sVar130 * (int)sVar113;
              iVar180 = auVar173._4_4_ + (int)sVar141 * (int)sVar126;
              iVar94 = auVar173._8_4_ + (int)sVar142 * (int)sVar128;
              iVar97 = auVar173._12_4_ + (int)sVar143 * (int)sVar129;
              iVar98 = auVar186._0_4_ + (int)auVar153._0_2_ * (int)auVar138._0_2_;
              iVar99 = auVar186._4_4_ + (int)auVar153._2_2_ * (int)auVar138._2_2_;
              iVar187 = auVar186._8_4_ + (int)auVar153._4_2_ * (int)auVar138._4_2_;
              iVar188 = auVar186._12_4_ + (int)auVar153._6_2_ * (int)auVar138._6_2_;
              uVar93 = iVar167 + ((uint)(iVar167 >> 0x1f) >> 0x11) >> 0xf;
              uVar71 = iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x11) >> 0xf;
              uVar73 = iVar94 + ((uint)(iVar94 >> 0x1f) >> 0x11) >> 0xf;
              uVar75 = iVar97 + ((uint)(iVar97 >> 0x1f) >> 0x11) >> 0xf;
              uVar95 = iVar98 + ((uint)(iVar98 >> 0x1f) >> 0x11) >> 0xf;
              uVar72 = iVar99 + ((uint)(iVar99 >> 0x1f) >> 0x11) >> 0xf;
              uVar74 = iVar187 + ((uint)(iVar187 >> 0x1f) >> 0x11) >> 0xf;
              uVar76 = iVar188 + ((uint)(iVar188 >> 0x1f) >> 0x11) >> 0xf;
              uVar52 = CONCAT26((short)((ulong)uVar60 >> 0x30),
                                CONCAT24((short)((uint6)uVar115 >> 0x20),
                                         CONCAT22((short)((uint)uVar114 >> 0x10),sVar144))) &
                       0x7fff7fff7fff7fff;
              uVar162 = (ushort)((unkuint10)auVar146._0_10_ >> 0x40) & 0x7fff;
              uVar164 = auVar146._10_2_ & 0x7fff;
              uVar165 = auVar148._12_2_ & 0x7fff;
              uVar166 = auVar150._14_2_ & 0x7fff;
              bVar125 = (byte)(uVar52 >> 8) | (byte)(uVar93 >> 8) & ~(byte)((ushort)sVar144 >> 8);
              uVar114 = CONCAT13((byte)(uVar52 >> 0x18) | (byte)(uVar71 >> 8) & ~bVar156,
                                 CONCAT12((byte)(uVar52 >> 0x10) | (byte)uVar71 & ~bVar155,
                                          CONCAT11(bVar125,(byte)uVar52 |
                                                           (byte)uVar93 & ~(byte)sVar144)));
              uVar115 = CONCAT15((byte)(uVar52 >> 0x28) | (byte)(uVar73 >> 8) & ~bVar158,
                                 CONCAT14((byte)(uVar52 >> 0x20) | (byte)uVar73 & ~bVar157,uVar114))
              ;
              uVar60 = CONCAT17((byte)(uVar52 >> 0x38) | (byte)(uVar75 >> 8) & ~bVar160,
                                CONCAT16((byte)(uVar52 >> 0x30) | (byte)uVar75 & ~bVar159,uVar115));
              auVar117._0_10_ =
                   CONCAT19((byte)(uVar162 >> 8) | (byte)(uVar95 >> 8) & ~bVar163,
                            CONCAT18((byte)uVar162 | (byte)uVar95 & ~bVar161,uVar60));
              auVar117[10] = (byte)uVar164 | (byte)uVar72 & ~auVar146[10];
              auVar117[0xb] = (byte)(uVar164 >> 8) | (byte)(uVar72 >> 8) & ~auVar146[0xb];
              auVar119[0xc] = (byte)uVar165 | (byte)uVar74 & ~auVar148[0xc];
              auVar119._0_12_ = auVar117;
              auVar119[0xd] = (byte)(uVar165 >> 8) | (byte)(uVar74 >> 8) & ~auVar148[0xd];
              auVar121[0xe] = (byte)uVar166 | (byte)uVar76 & ~auVar150[0xe];
              auVar121._0_14_ = auVar119;
              auVar121[0xf] = (byte)(uVar166 >> 8) | (byte)(uVar76 >> 8) & ~auVar150[0xf];
              sVar127 = (short)((uint)uVar114 >> 0x10);
              sVar113 = (short)((uint6)uVar115 >> 0x20);
              sVar126 = (short)((ulong)uVar60 >> 0x30);
              uVar162 = (ushort)((unkuint10)auVar117._0_10_ >> 0x40);
              uVar164 = auVar117._10_2_;
              uVar165 = auVar119._12_2_;
              uVar166 = auVar121._14_2_;
              uVar52 = CONCAT26(sVar126,uVar115) & 0xff00ff00ff00ff;
              uVar131 = CONCAT16(-((ushort)(0x7fU - (sVar126 >> 0xf)) < (ushort)(uVar52 >> 0x30)),
                                 (uint6)(CONCAT14(-((ushort)(0x7fU - (sVar113 >> 0xf)) <
                                                   (ushort)(uVar52 >> 0x20)),
                                                  (uint)(CONCAT12(-((ushort)(0x7fU - (sVar127 >> 0xf
                                                                                     )) <
                                                                   (ushort)(uVar52 >> 0x10)),
                                                                  (ushort)(-((ushort)(0x7fU - ((
                                                  short)(char)bVar125 >> 7)) < (ushort)uVar52) & 1))
                                                  & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
              auVar133._0_2_ = (short)uVar131 + (short)(char)bVar125;
              auVar133._2_2_ = (short)(uVar131 >> 0x10) + (sVar127 >> 8);
              auVar133._4_2_ = (short)(uVar131 >> 0x20) + (sVar113 >> 8);
              auVar133._6_2_ = (ushort)(byte)(uVar131 >> 0x30) + (sVar126 >> 8);
              auVar133._8_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar162 >> 0xf)) < (uVar162 & 0xff)) & 1) +
                   ((short)uVar162 >> 8);
              auVar133._10_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar164 >> 0xf)) < (uVar164 & 0xff)) & 1) +
                   ((short)uVar164 >> 8);
              auVar133._12_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar165 >> 0xf)) < (uVar165 & 0xff)) & 1) +
                   ((short)uVar165 >> 8);
              auVar133._14_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar166 >> 0xf)) < (uVar166 & 0xff)) & 1) +
                   ((short)uVar166 >> 8);
              auVar153 = NEON_smin(auVar133,auVar108,2);
              auVar138._2_2_ = sVar49;
              auVar138._0_2_ = sVar49;
              auVar138._4_2_ = sVar49;
              auVar138._6_2_ = sVar49;
              auVar138._8_2_ = sVar49;
              auVar138._10_2_ = sVar49;
              auVar138._12_2_ = sVar49;
              auVar138._14_2_ = sVar49;
              auVar138 = NEON_smax(auVar153,auVar138,2);
              *puVar45 = CONCAT17(cVar34 + auVar138[0xe],
                                  CONCAT16(cVar34 + auVar138[0xc],
                                           CONCAT15(cVar34 + auVar138[10],
                                                    CONCAT14(cVar34 + auVar138[8],
                                                             CONCAT13(cVar34 + auVar138[6],
                                                                      CONCAT12(cVar34 + auVar138[4],
                                                                               CONCAT11(cVar34 + 
                                                  auVar138[2],cVar34 + auVar138[0])))))));
              puVar45 = puVar45 + 1;
              pauVar55 = pauVar55 + 1;
              pauVar56 = pauVar56 + 1;
            } while (uVar59 != 0);
            if (uVar67 == uVar39) goto LAB_003259a8;
          }
        }
        lVar68 = uVar39 - uVar67;
        psVar53 = (short *)(*pauVar62 + uVar67 * 2);
        psVar54 = (short *)(*pauVar65 + uVar67 * 2);
        pcVar40 = (char *)((long)puVar43 + uVar67);
        do {
          if ((*psVar54 == -0x8000) && (*psVar53 == -0x8000)) {
            uVar93 = 0x7fff;
          }
          else {
            iVar180 = (int)*psVar53 * (int)*psVar54;
            iVar167 = 0x4000;
            if (iVar180 < 0) {
              iVar167 = -0x3fff;
            }
            iVar167 = iVar167 + iVar180;
            iVar180 = iVar167 + 0x7fff;
            if (-1 < iVar167) {
              iVar180 = iVar167;
            }
            uVar93 = iVar180 >> 0xf;
          }
          iVar167 = (int)(uVar93 << 0x10) >> 0x18;
          if ((uVar93 >> 0xf & 1) + 0x7f < (uVar93 & 0xff)) {
            iVar167 = iVar167 + 1;
          }
          if (sVar46 <= iVar167) {
            iVar167 = iVar12 - uVar4;
          }
          if ((short)iVar167 <= sVar49) {
            iVar167 = iVar5 - uVar4;
          }
          psVar53 = psVar53 + 1;
          lVar68 = lVar68 + -1;
          *pcVar40 = cVar34 + (char)iVar167;
          psVar54 = psVar54 + 1;
          pcVar40 = pcVar40 + 1;
        } while (lVar68 != 0);
      }
    }
    else {
      if (*param_7 != 9) goto LAB_00324e50;
      iVar5 = *param_4;
      iVar12 = param_4[1];
      puVar64 = *(uint **)(param_5 + 4);
      uVar4 = param_7[7];
      uVar41 = *puVar64;
      uVar39 = (ulong)uVar41;
      local_d0 = uVar41;
      if ((int)uVar41 < 6) {
        puVar37 = &uStack_c8;
      }
      else {
        puVar37 = (undefined4 *)thunk_FUN_004855e0(uVar39 << 2);
        uStack_c8 = SUB84(puVar37,0);
        uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
      }
      memcpy(puVar37,puVar64 + 1,(long)(int)uVar41 << 2);
      puVar64 = *(uint **)(param_6 + 4);
      pauVar65 = *(undefined1 (**) [16])(param_5 + 2);
      uVar70 = *puVar64;
      uVar67 = (ulong)uVar70;
      local_138 = uVar70;
      if ((int)uVar70 < 6) {
        puVar37 = &uStack_130;
      }
      else {
        puVar37 = (undefined4 *)thunk_FUN_004855e0(uVar67 << 2);
        uStack_130._0_2_ = (short)puVar37;
        uStack_130._2_2_ = (undefined2)((ulong)puVar37 >> 0x10);
        sStack_12c = (short)((ulong)puVar37 >> 0x20);
        uStack_12a = (undefined2)((ulong)puVar37 >> 0x30);
      }
      memcpy(puVar37,puVar64 + 1,(long)(int)uVar70 << 2);
      puVar64 = *(uint **)(param_7 + 4);
      pauVar62 = *(undefined1 (**) [16])(param_6 + 2);
      uVar92 = *puVar64;
      uVar59 = (ulong)uVar92;
      local_158[0] = uVar92;
      if ((int)uVar92 < 6) {
        pppppppuVar38 = local_150;
      }
      else {
        pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0(uVar59 << 2);
        local_150[0] = pppppppuVar38;
      }
      memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar92 << 2);
      puVar43 = *(undefined8 **)(param_7 + 2);
      pppppppuVar38 = local_150[0];
      if ((int)uVar41 < 6) {
        if (0 < (int)uVar41) {
          puVar37 = &uStack_c8;
          goto joined_r0x0032517c;
        }
        uVar93 = 1;
        if ((int)uVar70 < 6) goto LAB_00325358;
LAB_003251e8:
        puVar37 = (undefined4 *)
                  CONCAT26(uStack_12a,
                           CONCAT24(sStack_12c,CONCAT22(uStack_130._2_2_,(short)uStack_130)));
joined_r0x003251f4:
        if (uVar70 < 8) {
          uVar52 = 0;
          uVar95 = 1;
LAB_003253bc:
          lVar68 = uVar67 - uVar52;
          piVar47 = puVar37 + uVar52;
          do {
            lVar68 = lVar68 + -1;
            uVar95 = *piVar47 * uVar95;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar52 = uVar67 & 0xfffffff8;
          puVar45 = (undefined8 *)(puVar37 + 4);
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar39 = uVar52;
          do {
            puVar1 = puVar45 + -2;
            puVar7 = puVar45 + -1;
            puVar9 = puVar45 + 1;
            uVar60 = *puVar45;
            uVar39 = uVar39 - 8;
            puVar45 = puVar45 + 4;
            iVar98 = (int)*puVar1 * iVar98;
            iVar99 = (int)((ulong)*puVar1 >> 0x20) * iVar99;
            iVar187 = (int)*puVar7 * iVar187;
            iVar188 = (int)((ulong)*puVar7 >> 0x20) * iVar188;
            iVar167 = (int)uVar60 * iVar167;
            iVar180 = (int)((ulong)uVar60 >> 0x20) * iVar180;
            iVar94 = (int)*puVar9 * iVar94;
            iVar97 = (int)((ulong)*puVar9 >> 0x20) * iVar97;
          } while (uVar39 != 0);
          uVar95 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar52 != uVar67) goto LAB_003253bc;
        }
        if (5 < (int)uVar92) goto joined_r0x003253e4;
LAB_003254a8:
        if (0 < (int)uVar92) {
          pppppppuVar38 = local_150;
          goto joined_r0x003253e4;
        }
        uVar71 = 1;
        if (uVar93 != uVar95) goto LAB_003259e8;
      }
      else {
        puVar37 = (undefined4 *)CONCAT44(uStack_c4,uStack_c8);
joined_r0x0032517c:
        if (uVar41 < 8) {
          uVar50 = 0;
          uVar93 = 1;
LAB_003251c8:
          lVar68 = uVar39 - uVar50;
          piVar47 = puVar37 + uVar50;
          do {
            lVar68 = lVar68 + -1;
            uVar93 = *piVar47 * uVar93;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar50 = uVar39 & 0xfffffff8;
          puVar45 = (undefined8 *)(puVar37 + 4);
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar52 = uVar50;
          do {
            puVar1 = puVar45 + -2;
            puVar7 = puVar45 + -1;
            puVar9 = puVar45 + 1;
            uVar60 = *puVar45;
            uVar52 = uVar52 - 8;
            puVar45 = puVar45 + 4;
            iVar98 = (int)*puVar1 * iVar98;
            iVar99 = (int)((ulong)*puVar1 >> 0x20) * iVar99;
            iVar187 = (int)*puVar7 * iVar187;
            iVar188 = (int)((ulong)*puVar7 >> 0x20) * iVar188;
            iVar167 = (int)uVar60 * iVar167;
            iVar180 = (int)((ulong)uVar60 >> 0x20) * iVar180;
            iVar94 = (int)*puVar9 * iVar94;
            iVar97 = (int)((ulong)*puVar9 >> 0x20) * iVar97;
          } while (uVar52 != 0);
          uVar93 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar50 != uVar39) goto LAB_003251c8;
        }
        if (5 < (int)uVar70) goto LAB_003251e8;
LAB_00325358:
        if (0 < (int)uVar70) {
          puVar37 = &uStack_130;
          goto joined_r0x003251f4;
        }
        uVar95 = 1;
        if ((int)uVar92 < 6) goto LAB_003254a8;
joined_r0x003253e4:
        if (uVar92 < 8) {
          uVar67 = 0;
          uVar71 = 1;
LAB_00325508:
          lVar68 = uVar59 - uVar67;
          piVar47 = (int *)((long)pppppppuVar38 + uVar67 * 4);
          do {
            lVar68 = lVar68 + -1;
            uVar71 = *piVar47 * uVar71;
            piVar47 = piVar47 + 1;
          } while (lVar68 != 0);
        }
        else {
          uVar67 = uVar59 & 0xfffffff8;
          pppppppuVar48 = pppppppuVar38 + 2;
          iVar187 = 1;
          iVar98 = 1;
          iVar99 = 1;
          iVar188 = 1;
          iVar167 = 1;
          iVar180 = 1;
          iVar94 = 1;
          iVar97 = 1;
          uVar39 = uVar67;
          do {
            pppppppuVar2 = pppppppuVar48 + -2;
            pppppppuVar8 = pppppppuVar48 + -1;
            pppppppuVar10 = pppppppuVar48 + 1;
            ppppppuVar14 = *pppppppuVar48;
            uVar39 = uVar39 - 8;
            pppppppuVar48 = pppppppuVar48 + 4;
            iVar98 = (int)*pppppppuVar2 * iVar98;
            iVar99 = (int)((ulong)*pppppppuVar2 >> 0x20) * iVar99;
            iVar187 = (int)*pppppppuVar8 * iVar187;
            iVar188 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar188;
            iVar167 = (int)ppppppuVar14 * iVar167;
            iVar180 = (int)((ulong)ppppppuVar14 >> 0x20) * iVar180;
            iVar94 = (int)*pppppppuVar10 * iVar94;
            iVar97 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar97;
          } while (uVar39 != 0);
          uVar71 = iVar167 * iVar98 * iVar94 * iVar187 * iVar180 * iVar99 * iVar97 * iVar188;
          if (uVar67 != uVar59) goto LAB_00325508;
        }
        if (uVar93 != uVar95) {
LAB_003259e8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      if (uVar93 != uVar71) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (int)uVar93) {
        uVar39 = (ulong)uVar93;
        uVar67 = 0;
        sVar46 = (short)(iVar12 - uVar4);
        sVar49 = (short)(iVar5 - uVar4);
        cVar34 = (char)uVar4;
        if (7 < uVar93) {
          if ((*pauVar65 + uVar39 * 2 <= puVar43 ||
               (undefined1 (*) [16])((long)puVar43 + uVar39) <= pauVar65) &&
             (*pauVar62 + uVar39 * 2 <= puVar43 ||
              (undefined1 (*) [16])((long)puVar43 + uVar39) <= pauVar62)) {
            uVar67 = uVar39 & 0xfffffff8;
            auVar96._2_2_ = sVar46;
            auVar96._0_2_ = sVar46;
            auVar96._4_2_ = sVar46;
            auVar96._6_2_ = sVar46;
            auVar96._8_2_ = sVar46;
            auVar96._10_2_ = sVar46;
            auVar96._12_2_ = sVar46;
            auVar96._14_2_ = sVar46;
            uVar59 = uVar67;
            puVar45 = puVar43;
            pauVar55 = pauVar62;
            pauVar56 = pauVar65;
            do {
              auVar108 = *pauVar56;
              auVar138 = *pauVar55;
              uVar59 = uVar59 - 8;
              sVar113 = auVar108._0_2_;
              sVar126 = auVar108._2_2_;
              sVar128 = auVar108._4_2_;
              sVar129 = auVar108._6_2_;
              sVar130 = auVar138._0_2_;
              sVar141 = auVar138._2_2_;
              sVar142 = auVar138._4_2_;
              sVar143 = auVar138._6_2_;
              sVar144 = -(ushort)(sVar113 == -0x8000 && sVar130 == -0x8000);
              sVar127 = -(ushort)(sVar126 == -0x8000 && sVar141 == -0x8000);
              bVar155 = (byte)sVar127;
              bVar156 = (byte)((ushort)sVar127 >> 8);
              uVar114 = CONCAT13(bVar156,CONCAT12(bVar155,sVar144));
              sVar127 = -(ushort)(sVar128 == -0x8000 && sVar142 == -0x8000);
              bVar157 = (byte)sVar127;
              bVar158 = (byte)((ushort)sVar127 >> 8);
              uVar115 = CONCAT15(bVar158,CONCAT14(bVar157,uVar114));
              sVar127 = -(ushort)(sVar129 == -0x8000 && sVar143 == -0x8000);
              bVar159 = (byte)sVar127;
              bVar160 = (byte)((ushort)sVar127 >> 8);
              uVar60 = CONCAT17(bVar160,CONCAT16(bVar159,uVar115));
              sVar127 = -(ushort)(auVar108._8_2_ == -0x8000 && auVar138._8_2_ == -0x8000);
              bVar161 = (byte)sVar127;
              bVar163 = (byte)((ushort)sVar127 >> 8);
              auVar145._0_10_ = CONCAT19(bVar163,CONCAT18(bVar161,uVar60));
              sVar127 = -(ushort)(auVar108._10_2_ == -0x8000 && auVar138._10_2_ == -0x8000);
              auVar145[10] = (byte)sVar127;
              auVar145[0xb] = (byte)((ushort)sVar127 >> 8);
              sVar127 = -(ushort)(auVar108._12_2_ == -0x8000 && auVar138._12_2_ == -0x8000);
              auVar147[0xc] = (byte)sVar127;
              auVar147._0_12_ = auVar145;
              auVar147[0xd] = (byte)((ushort)sVar127 >> 8);
              sVar127 = -(ushort)(auVar108._14_2_ == -0x8000 && auVar138._14_2_ == -0x8000);
              auVar149[0xe] = (byte)sVar127;
              auVar149._0_14_ = auVar147;
              auVar149[0xf] = (byte)((ushort)sVar127 >> 8);
              auVar168._0_4_ = (int)sVar130 * (int)sVar113;
              auVar168._4_4_ = (int)sVar141 * (int)sVar126;
              auVar168._8_4_ = (int)sVar142 * (int)sVar128;
              auVar168._12_4_ = (int)sVar143 * (int)sVar129;
              auVar181._0_4_ = (int)auVar138._8_2_ * (int)auVar108._8_2_;
              auVar181._4_4_ = (int)auVar138._10_2_ * (int)auVar108._10_2_;
              auVar181._8_4_ = (int)auVar138._12_2_ * (int)auVar108._12_2_;
              auVar181._12_4_ = (int)auVar138._14_2_ * (int)auVar108._14_2_;
              auVar169._0_4_ = -(uint)(-1 < auVar168._0_4_);
              auVar169._4_4_ = -(uint)(-1 < auVar168._4_4_);
              auVar169._8_4_ = -(uint)(-1 < auVar168._8_4_);
              auVar169._12_4_ = -(uint)(-1 < auVar168._8_8_);
              auVar182._0_4_ = -(uint)(-1 < auVar181._0_4_);
              auVar182._4_4_ = -(uint)(-1 < auVar181._4_4_);
              auVar182._8_4_ = -(uint)(-1 < auVar181._8_4_);
              auVar182._12_4_ = -(uint)(-1 < auVar181._8_8_);
              auVar22._8_4_ = 0x4000;
              auVar22._0_8_ = 0x400000004000;
              auVar22._12_4_ = 0x4000;
              auVar30[8] = 1;
              auVar30._0_8_ = 0xffffc001ffffc001;
              auVar30[9] = 0xc0;
              auVar30[10] = 0xff;
              auVar30[0xb] = 0xff;
              auVar30[0xc] = 1;
              auVar30[0xd] = 0xc0;
              auVar30[0xe] = 0xff;
              auVar30[0xf] = 0xff;
              auVar170[8] = 1;
              auVar170._0_8_ = 0xffffc001ffffc001;
              auVar170[9] = 0xc0;
              auVar170[10] = 0xff;
              auVar170[0xb] = 0xff;
              auVar170[0xc] = 1;
              auVar170[0xd] = 0xc0;
              auVar170[0xe] = 0xff;
              auVar170[0xf] = 0xff;
              auVar170 = auVar170 ^ (auVar30 ^ auVar22) & auVar169;
              auVar138 = NEON_ext(auVar138,auVar138,8,1);
              auVar108 = NEON_ext(auVar108,auVar108,8,1);
              auVar23._8_4_ = 0x4000;
              auVar23._0_8_ = 0x400000004000;
              auVar23._12_4_ = 0x4000;
              auVar31[8] = 1;
              auVar31._0_8_ = 0xffffc001ffffc001;
              auVar31[9] = 0xc0;
              auVar31[10] = 0xff;
              auVar31[0xb] = 0xff;
              auVar31[0xc] = 1;
              auVar31[0xd] = 0xc0;
              auVar31[0xe] = 0xff;
              auVar31[0xf] = 0xff;
              auVar183[8] = 1;
              auVar183._0_8_ = 0xffffc001ffffc001;
              auVar183[9] = 0xc0;
              auVar183[10] = 0xff;
              auVar183[0xb] = 0xff;
              auVar183[0xc] = 1;
              auVar183[0xd] = 0xc0;
              auVar183[0xe] = 0xff;
              auVar183[0xf] = 0xff;
              auVar183 = auVar183 ^ (auVar31 ^ auVar23) & auVar182;
              iVar167 = auVar170._0_4_ + (int)sVar130 * (int)sVar113;
              iVar180 = auVar170._4_4_ + (int)sVar141 * (int)sVar126;
              iVar94 = auVar170._8_4_ + (int)sVar142 * (int)sVar128;
              iVar97 = auVar170._12_4_ + (int)sVar143 * (int)sVar129;
              iVar98 = auVar183._0_4_ + (int)auVar138._0_2_ * (int)auVar108._0_2_;
              iVar99 = auVar183._4_4_ + (int)auVar138._2_2_ * (int)auVar108._2_2_;
              iVar187 = auVar183._8_4_ + (int)auVar138._4_2_ * (int)auVar108._4_2_;
              iVar188 = auVar183._12_4_ + (int)auVar138._6_2_ * (int)auVar108._6_2_;
              uVar93 = iVar167 + ((uint)(iVar167 >> 0x1f) >> 0x11) >> 0xf;
              uVar71 = iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x11) >> 0xf;
              uVar73 = iVar94 + ((uint)(iVar94 >> 0x1f) >> 0x11) >> 0xf;
              uVar75 = iVar97 + ((uint)(iVar97 >> 0x1f) >> 0x11) >> 0xf;
              uVar95 = iVar98 + ((uint)(iVar98 >> 0x1f) >> 0x11) >> 0xf;
              uVar72 = iVar99 + ((uint)(iVar99 >> 0x1f) >> 0x11) >> 0xf;
              uVar74 = iVar187 + ((uint)(iVar187 >> 0x1f) >> 0x11) >> 0xf;
              uVar76 = iVar188 + ((uint)(iVar188 >> 0x1f) >> 0x11) >> 0xf;
              uVar52 = CONCAT26((short)((ulong)uVar60 >> 0x30),
                                CONCAT24((short)((uint6)uVar115 >> 0x20),
                                         CONCAT22((short)((uint)uVar114 >> 0x10),sVar144))) &
                       0x7fff7fff7fff7fff;
              uVar162 = (ushort)((unkuint10)auVar145._0_10_ >> 0x40) & 0x7fff;
              uVar164 = auVar145._10_2_ & 0x7fff;
              uVar165 = auVar147._12_2_ & 0x7fff;
              uVar166 = auVar149._14_2_ & 0x7fff;
              bVar125 = (byte)(uVar52 >> 8) | (byte)(uVar93 >> 8) & ~(byte)((ushort)sVar144 >> 8);
              uVar114 = CONCAT13((byte)(uVar52 >> 0x18) | (byte)(uVar71 >> 8) & ~bVar156,
                                 CONCAT12((byte)(uVar52 >> 0x10) | (byte)uVar71 & ~bVar155,
                                          CONCAT11(bVar125,(byte)uVar52 |
                                                           (byte)uVar93 & ~(byte)sVar144)));
              uVar115 = CONCAT15((byte)(uVar52 >> 0x28) | (byte)(uVar73 >> 8) & ~bVar158,
                                 CONCAT14((byte)(uVar52 >> 0x20) | (byte)uVar73 & ~bVar157,uVar114))
              ;
              uVar60 = CONCAT17((byte)(uVar52 >> 0x38) | (byte)(uVar75 >> 8) & ~bVar160,
                                CONCAT16((byte)(uVar52 >> 0x30) | (byte)uVar75 & ~bVar159,uVar115));
              auVar116._0_10_ =
                   CONCAT19((byte)(uVar162 >> 8) | (byte)(uVar95 >> 8) & ~bVar163,
                            CONCAT18((byte)uVar162 | (byte)uVar95 & ~bVar161,uVar60));
              auVar116[10] = (byte)uVar164 | (byte)uVar72 & ~auVar145[10];
              auVar116[0xb] = (byte)(uVar164 >> 8) | (byte)(uVar72 >> 8) & ~auVar145[0xb];
              auVar118[0xc] = (byte)uVar165 | (byte)uVar74 & ~auVar147[0xc];
              auVar118._0_12_ = auVar116;
              auVar118[0xd] = (byte)(uVar165 >> 8) | (byte)(uVar74 >> 8) & ~auVar147[0xd];
              auVar120[0xe] = (byte)uVar166 | (byte)uVar76 & ~auVar149[0xe];
              auVar120._0_14_ = auVar118;
              auVar120[0xf] = (byte)(uVar166 >> 8) | (byte)(uVar76 >> 8) & ~auVar149[0xf];
              sVar127 = (short)((uint)uVar114 >> 0x10);
              sVar113 = (short)((uint6)uVar115 >> 0x20);
              sVar126 = (short)((ulong)uVar60 >> 0x30);
              uVar162 = (ushort)((unkuint10)auVar116._0_10_ >> 0x40);
              uVar164 = auVar116._10_2_;
              uVar165 = auVar118._12_2_;
              uVar166 = auVar120._14_2_;
              uVar52 = CONCAT26(sVar126,uVar115) & 0xff00ff00ff00ff;
              uVar131 = CONCAT16(-((ushort)(0x7fU - (sVar126 >> 0xf)) < (ushort)(uVar52 >> 0x30)),
                                 (uint6)(CONCAT14(-((ushort)(0x7fU - (sVar113 >> 0xf)) <
                                                   (ushort)(uVar52 >> 0x20)),
                                                  (uint)(CONCAT12(-((ushort)(0x7fU - (sVar127 >> 0xf
                                                                                     )) <
                                                                   (ushort)(uVar52 >> 0x10)),
                                                                  (ushort)(-((ushort)(0x7fU - ((
                                                  short)(char)bVar125 >> 7)) < (ushort)uVar52) & 1))
                                                  & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
              auVar132._0_2_ = (short)uVar131 + (short)(char)bVar125;
              auVar132._2_2_ = (short)(uVar131 >> 0x10) + (sVar127 >> 8);
              auVar132._4_2_ = (short)(uVar131 >> 0x20) + (sVar113 >> 8);
              auVar132._6_2_ = (ushort)(byte)(uVar131 >> 0x30) + (sVar126 >> 8);
              auVar132._8_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar162 >> 0xf)) < (uVar162 & 0xff)) & 1) +
                   ((short)uVar162 >> 8);
              auVar132._10_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar164 >> 0xf)) < (uVar164 & 0xff)) & 1) +
                   ((short)uVar164 >> 8);
              auVar132._12_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar165 >> 0xf)) < (uVar165 & 0xff)) & 1) +
                   ((short)uVar165 >> 8);
              auVar132._14_2_ =
                   (ushort)(-((ushort)(0x7fU - ((short)uVar166 >> 0xf)) < (uVar166 & 0xff)) & 1) +
                   ((short)uVar166 >> 8);
              auVar108 = NEON_smin(auVar132,auVar96,2);
              auVar11._2_2_ = sVar49;
              auVar11._0_2_ = sVar49;
              auVar11._4_2_ = sVar49;
              auVar11._6_2_ = sVar49;
              auVar11._8_2_ = sVar49;
              auVar11._10_2_ = sVar49;
              auVar11._12_2_ = sVar49;
              auVar11._14_2_ = sVar49;
              auVar108 = NEON_smax(auVar108,auVar11,2);
              *puVar45 = CONCAT17(cVar34 + auVar108[0xe],
                                  CONCAT16(cVar34 + auVar108[0xc],
                                           CONCAT15(cVar34 + auVar108[10],
                                                    CONCAT14(cVar34 + auVar108[8],
                                                             CONCAT13(cVar34 + auVar108[6],
                                                                      CONCAT12(cVar34 + auVar108[4],
                                                                               CONCAT11(cVar34 + 
                                                  auVar108[2],cVar34 + auVar108[0])))))));
              puVar45 = puVar45 + 1;
              pauVar55 = pauVar55 + 1;
              pauVar56 = pauVar56 + 1;
            } while (uVar59 != 0);
            if (uVar67 == uVar39) goto LAB_003259a8;
          }
        }
        lVar68 = uVar39 - uVar67;
        psVar53 = (short *)(*pauVar62 + uVar67 * 2);
        psVar54 = (short *)(*pauVar65 + uVar67 * 2);
        pcVar40 = (char *)((long)puVar43 + uVar67);
        do {
          if ((*psVar54 == -0x8000) && (*psVar53 == -0x8000)) {
            uVar93 = 0x7fff;
          }
          else {
            iVar180 = (int)*psVar53 * (int)*psVar54;
            iVar167 = 0x4000;
            if (iVar180 < 0) {
              iVar167 = -0x3fff;
            }
            iVar167 = iVar167 + iVar180;
            iVar180 = iVar167 + 0x7fff;
            if (-1 < iVar167) {
              iVar180 = iVar167;
            }
            uVar93 = iVar180 >> 0xf;
          }
          iVar167 = (int)(uVar93 << 0x10) >> 0x18;
          if ((uVar93 >> 0xf & 1) + 0x7f < (uVar93 & 0xff)) {
            iVar167 = iVar167 + 1;
          }
          if (sVar46 <= iVar167) {
            iVar167 = iVar12 - uVar4;
          }
          if ((short)iVar167 <= sVar49) {
            iVar167 = iVar5 - uVar4;
          }
          psVar53 = psVar53 + 1;
          lVar68 = lVar68 + -1;
          *pcVar40 = cVar34 + (char)iVar167;
          psVar54 = psVar54 + 1;
          pcVar40 = pcVar40 + 1;
        } while (lVar68 != 0);
      }
    }
LAB_003259a8:
    if ((5 < (int)uVar92) && (local_150[0] != (undefined8 *******)0x0)) {
      free(local_150[0]);
    }
    if ((5 < (int)uVar70) &&
       (__ptr = (void *)CONCAT26(uStack_12a,
                                 CONCAT24(sStack_12c,CONCAT22(uStack_130._2_2_,(short)uStack_130))),
       __ptr != (void *)0x0)) {
      free(__ptr);
    }
    goto joined_r0x003266f4;
  }
  if ((uVar4 < 10) && ((1 << (ulong)(uVar4 & 0x1f) & 0x288U) != 0)) {
    iStack_10c = (int)*(undefined8 *)param_4;
    iStack_108 = (int)((ulong)*(undefined8 *)param_4 >> 0x20);
    iStack_134 = -param_5[7];
    uStack_130 = -param_6[7];
    sStack_12c = (short)param_7[7];
    uStack_12a = (undefined2)(param_7[7] >> 0x10);
    local_128 = *(undefined8 *)(param_4 + 2);
    puVar64 = *(uint **)(param_5 + 4);
    uVar4 = *puVar64;
    local_d0 = uVar4;
    if ((int)uVar4 < 6) {
      puVar37 = &uStack_c8;
    }
    else {
      puVar37 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar4 << 2);
      uStack_c8 = SUB84(puVar37,0);
      uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
    }
    memcpy(puVar37,puVar64 + 1,(long)(int)uVar4 << 2);
    puVar64 = *(uint **)(param_6 + 4);
    uVar4 = *puVar64;
    local_158[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppppuVar38 = local_150;
    }
    else {
      pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_150[0] = pppppppuVar38;
    }
    memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
    uVar39 = FUN_00265f94(&local_d0,local_158,&local_138);
    if ((5 < (int)local_158[0]) && (local_150[0] != (undefined8 *******)0x0)) {
      free(local_150[0]);
    }
    if ((5 < (int)local_d0) && ((void *)CONCAT44(uStack_c4,uStack_c8) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_c4,uStack_c8));
    }
    if (*param_5 != 7) {
      if (*param_5 == 9) {
        if ((uVar39 & 1) != 0) {
          puVar64 = *(uint **)(param_5 + 4);
          uVar4 = *puVar64;
          local_d0 = uVar4;
          if ((int)uVar4 < 6) {
            puVar37 = &uStack_c8;
          }
          else {
            puVar37 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar4 << 2);
            uStack_c8 = SUB84(puVar37,0);
            uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
          }
          memcpy(puVar37,puVar64 + 1,(long)(int)uVar4 << 2);
          puVar64 = *(uint **)(param_6 + 4);
          uVar60 = *(undefined8 *)(param_5 + 2);
          uVar4 = *puVar64;
          local_158[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar38 = local_150;
          }
          else {
            pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_150[0] = pppppppuVar38;
          }
          memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
          puVar64 = *(uint **)(param_7 + 4);
          uVar58 = *(undefined8 *)(param_6 + 2);
          uVar4 = *puVar64;
          local_178[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar38 = local_170;
          }
          else {
            pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_170[0] = pppppppuVar38;
          }
          memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
          if ((char)local_138 == '\x04') {
            FUN_00321bf0(&local_138,&local_d0,uVar60,local_158,uVar58,local_178);
          }
          else {
            FUN_0026b2c4(&local_138,&local_d0,uVar60,local_158,uVar58,local_178,
                         *(undefined8 *)(param_7 + 2),&LAB_00323588,&LAB_003237a8);
          }
          goto LAB_00325d48;
        }
        puVar64 = *(uint **)(param_5 + 4);
        uVar41 = *puVar64;
        uVar39 = (ulong)uVar41;
        local_d0 = uVar41;
        if ((int)uVar41 < 6) {
          puVar37 = &uStack_c8;
        }
        else {
          puVar37 = (undefined4 *)thunk_FUN_004855e0(uVar39 << 2);
          uStack_c8 = SUB84(puVar37,0);
          uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
        }
        memcpy(puVar37,puVar64 + 1,(long)(int)uVar41 << 2);
        puVar64 = *(uint **)(param_6 + 4);
        lVar68 = *(long *)(param_5 + 2);
        uVar4 = *puVar64;
        uVar67 = (ulong)uVar4;
        local_158[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar38 = local_150;
        }
        else {
          pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0(uVar67 << 2);
          local_150[0] = pppppppuVar38;
        }
        memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
        puVar64 = *(uint **)(param_7 + 4);
        lVar63 = *(long *)(param_6 + 2);
        uVar70 = *puVar64;
        uVar59 = (ulong)uVar70;
        local_178[0] = uVar70;
        if ((int)uVar70 < 6) {
          pppppppuVar38 = local_170;
        }
        else {
          pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0(uVar59 << 2);
          local_170[0] = pppppppuVar38;
        }
        memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar70 << 2);
        lVar44 = *(long *)(param_7 + 2);
        if ((int)uVar41 < 6) {
          if (0 < (int)uVar41) {
            puVar37 = &uStack_c8;
            goto LAB_00325bb0;
          }
          uVar92 = 1;
        }
        else {
          puVar37 = (undefined4 *)CONCAT44(uStack_c4,uStack_c8);
LAB_00325bb0:
          if (uVar41 < 8) {
            uVar50 = 0;
            uVar92 = 1;
          }
          else {
            uVar50 = uVar39 & 0xfffffff8;
            puVar43 = (undefined8 *)(puVar37 + 4);
            iVar98 = 1;
            iVar94 = 1;
            iVar97 = 1;
            iVar99 = 1;
            iVar5 = 1;
            iVar12 = 1;
            iVar167 = 1;
            iVar180 = 1;
            uVar52 = uVar50;
            do {
              puVar45 = puVar43 + -2;
              puVar1 = puVar43 + -1;
              puVar7 = puVar43 + 1;
              uVar60 = *puVar43;
              uVar52 = uVar52 - 8;
              puVar43 = puVar43 + 4;
              iVar94 = (int)*puVar45 * iVar94;
              iVar97 = (int)((ulong)*puVar45 >> 0x20) * iVar97;
              iVar98 = (int)*puVar1 * iVar98;
              iVar99 = (int)((ulong)*puVar1 >> 0x20) * iVar99;
              iVar5 = (int)uVar60 * iVar5;
              iVar12 = (int)((ulong)uVar60 >> 0x20) * iVar12;
              iVar167 = (int)*puVar7 * iVar167;
              iVar180 = (int)((ulong)*puVar7 >> 0x20) * iVar180;
            } while (uVar52 != 0);
            uVar92 = iVar5 * iVar94 * iVar167 * iVar98 * iVar12 * iVar97 * iVar180 * iVar99;
            if (uVar50 == uVar39) goto LAB_00326360;
          }
          lVar51 = uVar39 - uVar50;
          piVar47 = puVar37 + uVar50;
          do {
            lVar51 = lVar51 + -1;
            uVar92 = *piVar47 * uVar92;
            piVar47 = piVar47 + 1;
          } while (lVar51 != 0);
        }
LAB_00326360:
        if ((int)uVar4 < 6) {
          if (0 < (int)uVar4) {
            pppppppuVar38 = local_150;
            goto LAB_00326380;
          }
          uVar93 = 1;
        }
        else {
          pppppppuVar38 = local_150[0];
LAB_00326380:
          if (uVar4 < 8) {
            uVar52 = 0;
            uVar93 = 1;
          }
          else {
            uVar52 = uVar67 & 0xfffffff8;
            pppppppuVar48 = pppppppuVar38 + 2;
            iVar98 = 1;
            iVar94 = 1;
            iVar97 = 1;
            iVar99 = 1;
            iVar5 = 1;
            iVar12 = 1;
            iVar167 = 1;
            iVar180 = 1;
            uVar39 = uVar52;
            do {
              pppppppuVar2 = pppppppuVar48 + -2;
              pppppppuVar8 = pppppppuVar48 + -1;
              pppppppuVar10 = pppppppuVar48 + 1;
              ppppppuVar14 = *pppppppuVar48;
              uVar39 = uVar39 - 8;
              pppppppuVar48 = pppppppuVar48 + 4;
              iVar94 = (int)*pppppppuVar2 * iVar94;
              iVar97 = (int)((ulong)*pppppppuVar2 >> 0x20) * iVar97;
              iVar98 = (int)*pppppppuVar8 * iVar98;
              iVar99 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar99;
              iVar5 = (int)ppppppuVar14 * iVar5;
              iVar12 = (int)((ulong)ppppppuVar14 >> 0x20) * iVar12;
              iVar167 = (int)*pppppppuVar10 * iVar167;
              iVar180 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar180;
            } while (uVar39 != 0);
            uVar93 = iVar5 * iVar94 * iVar167 * iVar98 * iVar12 * iVar97 * iVar180 * iVar99;
            if (uVar52 == uVar67) goto LAB_003263fc;
          }
          lVar51 = uVar67 - uVar52;
          piVar47 = (int *)((long)pppppppuVar38 + uVar52 * 4);
          do {
            lVar51 = lVar51 + -1;
            uVar93 = *piVar47 * uVar93;
            piVar47 = piVar47 + 1;
          } while (lVar51 != 0);
        }
LAB_003263fc:
        if ((int)uVar70 < 6) {
          if (0 < (int)uVar70) {
            pppppppuVar38 = local_170;
            goto LAB_0032641c;
          }
          uVar95 = 1;
        }
        else {
          pppppppuVar38 = local_170[0];
LAB_0032641c:
          if (uVar70 < 8) {
            uVar67 = 0;
            uVar95 = 1;
          }
          else {
            uVar67 = uVar59 & 0xfffffff8;
            pppppppuVar48 = pppppppuVar38 + 2;
            iVar98 = 1;
            iVar94 = 1;
            iVar97 = 1;
            iVar99 = 1;
            iVar5 = 1;
            iVar12 = 1;
            iVar167 = 1;
            iVar180 = 1;
            uVar39 = uVar67;
            do {
              pppppppuVar2 = pppppppuVar48 + -2;
              pppppppuVar8 = pppppppuVar48 + -1;
              pppppppuVar10 = pppppppuVar48 + 1;
              ppppppuVar14 = *pppppppuVar48;
              uVar39 = uVar39 - 8;
              pppppppuVar48 = pppppppuVar48 + 4;
              iVar94 = (int)*pppppppuVar2 * iVar94;
              iVar97 = (int)((ulong)*pppppppuVar2 >> 0x20) * iVar97;
              iVar98 = (int)*pppppppuVar8 * iVar98;
              iVar99 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar99;
              iVar5 = (int)ppppppuVar14 * iVar5;
              iVar12 = (int)((ulong)ppppppuVar14 >> 0x20) * iVar12;
              iVar167 = (int)*pppppppuVar10 * iVar167;
              iVar180 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar180;
            } while (uVar39 != 0);
            uVar95 = iVar5 * iVar94 * iVar167 * iVar98 * iVar12 * iVar97 * iVar180 * iVar99;
            if (uVar67 == uVar59) goto LAB_00326498;
          }
          lVar51 = uVar59 - uVar67;
          piVar47 = (int *)((long)pppppppuVar38 + uVar67 * 4);
          do {
            lVar51 = lVar51 + -1;
            uVar95 = *piVar47 * uVar95;
            piVar47 = piVar47 + 1;
          } while (lVar51 != 0);
        }
LAB_00326498:
        if (uVar92 != uVar93) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (uVar92 != uVar95) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if ((int)uVar92 < 0x10) {
          uVar39 = 0;
        }
        else {
          sVar46 = *(short *)((ulong)&local_138 | 4);
          uVar95 = local_128._4_4_ & ((int)local_128._4_4_ >> 0x1f ^ 0xffffffffU);
          uVar93 = local_128._4_4_ & (int)local_128._4_4_ >> 0x1f;
          uVar39 = 0;
          uVar101 = (undefined1)uVar93;
          uVar103 = (undefined1)(uVar93 >> 8);
          uVar100 = (undefined1)(uVar93 >> 0x10);
          bVar125 = (byte)(uVar93 >> 0x18);
          do {
            pcVar40 = (char *)(lVar68 + uVar39);
            pcVar57 = (char *)(lVar63 + uVar39);
            auVar174._0_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[0xc]) *
                 (int)(short)(sVar46 + pcVar40[0xc]);
            auVar174._4_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[0xd]) *
                 (int)(short)(sVar46 + pcVar40[0xd]);
            auVar174._8_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[0xe]) *
                 (int)(short)(sVar46 + pcVar40[0xe]);
            auVar174._12_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[0xf]) *
                 (int)(short)(sVar46 + pcVar40[0xf]);
            auVar137._0_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[8]) * (int)(short)(sVar46 + pcVar40[8]);
            auVar137._4_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[9]) * (int)(short)(sVar46 + pcVar40[9]);
            auVar137._8_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[10]) * (int)(short)(sVar46 + pcVar40[10]);
            auVar137._12_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[0xb]) *
                 (int)(short)(sVar46 + pcVar40[0xb]);
            auVar152._0_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[4]) * (int)(short)(sVar46 + pcVar40[4]);
            auVar152._4_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[5]) * (int)(short)(sVar46 + pcVar40[5]);
            auVar152._8_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[6]) * (int)(short)(sVar46 + pcVar40[6]);
            auVar152._12_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[7]) * (int)(short)(sVar46 + pcVar40[7]);
            auVar107._0_4_ =
                 (int)(short)((short)uStack_130 + *pcVar57) * (int)(short)(sVar46 + *pcVar40);
            auVar107._4_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[1]) * (int)(short)(sVar46 + pcVar40[1]);
            auVar107._8_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[2]) * (int)(short)(sVar46 + pcVar40[2]);
            auVar107._12_4_ =
                 (int)(short)((short)uStack_130 + pcVar57[3]) * (int)(short)(sVar46 + pcVar40[3]);
            auVar16._4_4_ = uVar95;
            auVar16._0_4_ = uVar95;
            auVar16._8_4_ = uVar95;
            auVar16._12_4_ = uVar95;
            auVar175 = NEON_sshl(auVar174,auVar16,4);
            auVar17._4_4_ = uVar95;
            auVar17._0_4_ = uVar95;
            auVar17._8_4_ = uVar95;
            auVar17._12_4_ = uVar95;
            auVar138 = NEON_sshl(auVar137,auVar17,4);
            auVar18._4_4_ = uVar95;
            auVar18._0_4_ = uVar95;
            auVar18._8_4_ = uVar95;
            auVar18._12_4_ = uVar95;
            auVar153 = NEON_sshl(auVar152,auVar18,4);
            auVar19._4_4_ = uVar95;
            auVar19._0_4_ = uVar95;
            auVar19._8_4_ = uVar95;
            auVar19._12_4_ = uVar95;
            auVar108 = NEON_sshl(auVar107,auVar19,4);
            lVar51 = (long)(int)local_128;
            lVar77 = auVar175._0_4_ * lVar51 * 2;
            lVar81 = auVar175._4_4_ * lVar51 * 2;
            lVar85 = auVar175._8_4_ * lVar51 * 2;
            lVar89 = auVar175._12_4_ * lVar51 * 2;
            auVar176._4_4_ = (int)((ulong)lVar81 >> 0x20);
            auVar176._0_4_ = (int)((ulong)lVar77 >> 0x20);
            auVar176._8_4_ = (int)((ulong)lVar85 >> 0x20);
            auVar176._12_4_ = (int)((ulong)lVar89 >> 0x20);
            lVar51 = (long)(int)local_128;
            lVar78 = auVar138._0_4_ * lVar51 * 2;
            lVar82 = auVar138._4_4_ * lVar51 * 2;
            lVar86 = auVar138._8_4_ * lVar51 * 2;
            lVar90 = auVar138._12_4_ * lVar51 * 2;
            auVar139._4_4_ = (int)((ulong)lVar82 >> 0x20);
            auVar139._0_4_ = (int)((ulong)lVar78 >> 0x20);
            auVar139._8_4_ = (int)((ulong)lVar86 >> 0x20);
            auVar139._12_4_ = (int)((ulong)lVar90 >> 0x20);
            lVar51 = (long)(int)local_128;
            lVar79 = auVar153._0_4_ * lVar51 * 2;
            lVar83 = auVar153._4_4_ * lVar51 * 2;
            lVar87 = auVar153._8_4_ * lVar51 * 2;
            lVar91 = auVar153._12_4_ * lVar51 * 2;
            auVar154._4_4_ = (int)((ulong)lVar83 >> 0x20);
            auVar154._0_4_ = (int)((ulong)lVar79 >> 0x20);
            auVar154._8_4_ = (int)((ulong)lVar87 >> 0x20);
            auVar154._12_4_ = (int)((ulong)lVar91 >> 0x20);
            lVar51 = (long)(int)local_128;
            lVar80 = auVar108._0_4_ * lVar51 * 2;
            lVar84 = auVar108._4_4_ * lVar51 * 2;
            lVar88 = auVar108._8_4_ * lVar51 * 2;
            lVar51 = auVar108._12_4_ * lVar51 * 2;
            auVar109._4_4_ = (int)((ulong)lVar84 >> 0x20);
            auVar109._0_4_ = (int)((ulong)lVar80 >> 0x20);
            auVar109._8_4_ = (int)((ulong)lVar88 >> 0x20);
            auVar109._12_4_ = (int)((ulong)lVar51 >> 0x20);
            auVar123._0_4_ = (int)(char)((byte)((ulong)lVar77 >> 0x38) & bVar125) >> 7;
            auVar123._4_4_ = (int)(char)((byte)((ulong)lVar81 >> 0x38) & bVar125) >> 7;
            auVar123._8_4_ = (int)(char)((byte)((ulong)lVar85 >> 0x38) & bVar125) >> 7;
            auVar123._12_4_ = (int)(char)((byte)((ulong)lVar89 >> 0x38) & bVar125) >> 7;
            auVar138 = NEON_sqadd(auVar176,auVar123,4);
            auVar177._0_4_ = (int)(char)((byte)((ulong)lVar78 >> 0x38) & bVar125) >> 7;
            auVar177._4_4_ = (int)(char)((byte)((ulong)lVar82 >> 0x38) & bVar125) >> 7;
            auVar177._8_4_ = (int)(char)((byte)((ulong)lVar86 >> 0x38) & bVar125) >> 7;
            auVar177._12_4_ = (int)(char)((byte)((ulong)lVar90 >> 0x38) & bVar125) >> 7;
            auVar153 = NEON_sqadd(auVar139,auVar177,4);
            auVar178._0_4_ = (int)(char)((byte)((ulong)lVar79 >> 0x38) & bVar125) >> 7;
            auVar178._4_4_ = (int)(char)((byte)((ulong)lVar83 >> 0x38) & bVar125) >> 7;
            auVar178._8_4_ = (int)(char)((byte)((ulong)lVar87 >> 0x38) & bVar125) >> 7;
            auVar178._12_4_ = (int)(char)((byte)((ulong)lVar91 >> 0x38) & bVar125) >> 7;
            auVar175 = NEON_sqadd(auVar154,auVar178,4);
            auVar179._0_4_ = (int)(char)((byte)((ulong)lVar80 >> 0x38) & bVar125) >> 7;
            auVar179._4_4_ = (int)(char)((byte)((ulong)lVar84 >> 0x38) & bVar125) >> 7;
            auVar179._8_4_ = (int)(char)((byte)((ulong)lVar88 >> 0x38) & bVar125) >> 7;
            auVar179._12_4_ = (int)(char)((byte)((ulong)lVar51 >> 0x38) & bVar125) >> 7;
            auVar108 = NEON_sqadd(auVar109,auVar179,4);
            auVar24[4] = uVar101;
            auVar24._0_4_ = uVar93;
            auVar24[5] = uVar103;
            auVar24[6] = uVar100;
            auVar24[7] = bVar125;
            auVar24[8] = uVar101;
            auVar24[9] = uVar103;
            auVar24[10] = uVar100;
            auVar24[0xb] = bVar125;
            auVar24[0xc] = uVar101;
            auVar24[0xd] = uVar103;
            auVar24[0xe] = uVar100;
            auVar24[0xf] = bVar125;
            auVar153 = NEON_srshl(auVar153,auVar24,4);
            auVar25[4] = uVar101;
            auVar25._0_4_ = uVar93;
            auVar25[5] = uVar103;
            auVar25[6] = uVar100;
            auVar25[7] = bVar125;
            auVar25[8] = uVar101;
            auVar25[9] = uVar103;
            auVar25[10] = uVar100;
            auVar25[0xb] = bVar125;
            auVar25[0xc] = uVar101;
            auVar25[0xd] = uVar103;
            auVar25[0xe] = uVar100;
            auVar25[0xf] = bVar125;
            auVar108 = NEON_srshl(auVar108,auVar25,4);
            auVar26[4] = uVar101;
            auVar26._0_4_ = uVar93;
            auVar26[5] = uVar103;
            auVar26[6] = uVar100;
            auVar26[7] = bVar125;
            auVar26[8] = uVar101;
            auVar26[9] = uVar103;
            auVar26[10] = uVar100;
            auVar26[0xb] = bVar125;
            auVar26[0xc] = uVar101;
            auVar26[0xd] = uVar103;
            auVar26[0xe] = uVar100;
            auVar26[0xf] = bVar125;
            auVar138 = NEON_srshl(auVar138,auVar26,4);
            auVar27[4] = uVar101;
            auVar27._0_4_ = uVar93;
            auVar27[5] = uVar103;
            auVar27[6] = uVar100;
            auVar27[7] = bVar125;
            auVar27[8] = uVar101;
            auVar27[9] = uVar103;
            auVar27[10] = uVar100;
            auVar27[0xb] = bVar125;
            auVar27[0xc] = uVar101;
            auVar27[0xd] = uVar103;
            auVar27[0xe] = uVar100;
            auVar27[0xf] = bVar125;
            auVar175 = NEON_srshl(auVar175,auVar27,4);
            auVar140._8_8_ = auVar153._8_8_;
            auVar140._0_8_ = NEON_sqxtn(auVar153._0_8_,auVar153,4);
            auVar110._8_8_ = auVar108._8_8_;
            auVar110._0_8_ = NEON_sqxtn(auVar108._0_8_,auVar108,4);
            auVar138 = NEON_sqxtn2(auVar140,auVar138,4);
            auVar108 = NEON_sqxtn2(auVar110,auVar175,4);
            auVar111._0_8_ =
                 CONCAT26(auVar108._6_2_ + sStack_12c,
                          CONCAT24(auVar108._4_2_ + sStack_12c,
                                   CONCAT22(auVar108._2_2_ + sStack_12c,auVar108._0_2_ + sStack_12c)
                                  ));
            auVar111._8_2_ = auVar108._8_2_ + sStack_12c;
            auVar111._10_2_ = auVar108._10_2_ + sStack_12c;
            auVar111._12_2_ = auVar108._12_2_ + sStack_12c;
            auVar111._14_2_ = auVar108._14_2_ + sStack_12c;
            auVar124._0_2_ = auVar138._0_2_ + sStack_12c;
            auVar124._2_2_ = auVar138._2_2_ + sStack_12c;
            auVar124._4_2_ = auVar138._4_2_ + sStack_12c;
            auVar124._6_2_ = auVar138._6_2_ + sStack_12c;
            auVar124._8_2_ = auVar138._8_2_ + sStack_12c;
            auVar124._10_2_ = auVar138._10_2_ + sStack_12c;
            auVar124._12_2_ = auVar138._12_2_ + sStack_12c;
            auVar124._14_2_ = auVar138._14_2_ + sStack_12c;
            auVar112._8_8_ = auVar111._8_8_;
            auVar112._0_8_ = NEON_sqxtn(auVar111._0_8_,auVar111,2);
            auVar108 = NEON_sqxtn2(auVar112,auVar124,2);
            auVar15[1] = (undefined1)iStack_108;
            auVar15[0] = (undefined1)iStack_108;
            auVar15[2] = (undefined1)iStack_108;
            auVar15[3] = (undefined1)iStack_108;
            auVar15[4] = (undefined1)iStack_108;
            auVar15[5] = (undefined1)iStack_108;
            auVar15[6] = (undefined1)iStack_108;
            auVar15[7] = (undefined1)iStack_108;
            auVar15[8] = (undefined1)iStack_108;
            auVar15[9] = (undefined1)iStack_108;
            auVar15[10] = (undefined1)iStack_108;
            auVar15[0xb] = (undefined1)iStack_108;
            auVar15[0xc] = (undefined1)iStack_108;
            auVar15[0xd] = (undefined1)iStack_108;
            auVar15[0xe] = (undefined1)iStack_108;
            auVar15[0xf] = (undefined1)iStack_108;
            auVar108 = NEON_smin(auVar15,auVar108,1);
            auVar13[1] = (undefined1)iStack_10c;
            auVar13[0] = (undefined1)iStack_10c;
            auVar13[2] = (undefined1)iStack_10c;
            auVar13[3] = (undefined1)iStack_10c;
            auVar13[4] = (undefined1)iStack_10c;
            auVar13[5] = (undefined1)iStack_10c;
            auVar13[6] = (undefined1)iStack_10c;
            auVar13[7] = (undefined1)iStack_10c;
            auVar13[8] = (undefined1)iStack_10c;
            auVar13[9] = (undefined1)iStack_10c;
            auVar13[10] = (undefined1)iStack_10c;
            auVar13[0xb] = (undefined1)iStack_10c;
            auVar13[0xc] = (undefined1)iStack_10c;
            auVar13[0xd] = (undefined1)iStack_10c;
            auVar13[0xe] = (undefined1)iStack_10c;
            auVar13[0xf] = (undefined1)iStack_10c;
            auVar108 = NEON_smax(auVar13,auVar108,1);
            puVar43 = (undefined8 *)(lVar44 + uVar39);
            puVar43[1] = auVar108._8_8_;
            *puVar43 = auVar108._0_8_;
            uVar39 = uVar39 + 0x10;
          } while ((long)uVar39 <= (long)(int)(uVar92 - 0x10));
        }
        if ((int)uVar39 < (int)uVar92) {
          uVar39 = uVar39 & 0xffffffff;
          lVar51 = uVar92 - uVar39;
          pcVar40 = (char *)(lVar63 + uVar39);
          pcVar57 = (char *)(lVar68 + uVar39);
          puVar61 = (undefined1 *)(lVar44 + uVar39);
          do {
            iVar5 = 1 << (ulong)(local_128._4_4_ & 0x1f);
            if ((int)local_128._4_4_ < 1) {
              iVar5 = 1;
            }
            iVar5 = (uStack_130 + *pcVar40) * (iStack_134 + *pcVar57) * iVar5;
            uVar92 = 0;
            if ((int)local_128._4_4_ < 1) {
              uVar92 = -local_128._4_4_;
            }
            if (iVar5 == (int)local_128) {
              lVar68 = (long)(int)local_128;
              if ((int)local_128 != -0x80000000) goto LAB_00326608;
              uVar67 = 0x7fffffff;
            }
            else {
              lVar68 = (long)iVar5;
LAB_00326608:
              lVar68 = lVar68 * (int)local_128;
              lVar63 = 0x40000000;
              if (lVar68 < 0) {
                lVar63 = -0x3fffffff;
              }
              uVar39 = lVar63 + lVar68;
              uVar67 = uVar39 + 0x7fffffff;
              if (-1 < (long)uVar39) {
                uVar67 = uVar39;
              }
              uVar67 = uVar67 >> 0x1f;
            }
            uVar93 = (uint)(-1L << ((ulong)uVar92 & 0x3f));
            iVar5 = ((int)(uint)uVar67 >> (uVar92 & 0x1f)) + CONCAT22(uStack_12a,sStack_12c);
            if ((int)(((uint)(uVar67 >> 0x1f) & 1) + ((int)~uVar93 >> 1)) <
                (int)((uint)uVar67 & (uVar93 ^ 0xffffffff))) {
              iVar5 = iVar5 + 1;
            }
            if (iVar5 <= iStack_10c) {
              iVar5 = iStack_10c;
            }
            if (iStack_108 <= iVar5) {
              iVar5 = iStack_108;
            }
            pcVar40 = pcVar40 + 1;
            lVar51 = lVar51 + -1;
            *puVar61 = (char)iVar5;
            pcVar57 = pcVar57 + 1;
            puVar61 = puVar61 + 1;
          } while (lVar51 != 0);
        }
        if ((5 < (int)uVar70) && (local_170[0] != (undefined8 *******)0x0)) {
          free(local_170[0]);
        }
        if ((5 < (int)uVar4) && (local_150[0] != (undefined8 *******)0x0)) {
          free(local_150[0]);
        }
joined_r0x003266f4:
        if (5 < (int)uVar41) {
          pppppppuVar38 = (undefined8 *******)CONCAT44(uStack_c4,uStack_c8);
joined_r0x00326354:
          if (pppppppuVar38 != (undefined8 *******)0x0) {
            free(pppppppuVar38);
          }
        }
      }
      else {
        if ((uVar39 & 1) == 0) {
          puVar64 = *(uint **)(param_5 + 4);
          uVar4 = *puVar64;
          local_d0 = uVar4;
          if ((int)uVar4 < 6) {
            puVar37 = &uStack_c8;
          }
          else {
            puVar37 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar4 << 2);
            uStack_c8 = SUB84(puVar37,0);
            uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
          }
          memcpy(puVar37,puVar64 + 1,(long)(int)uVar4 << 2);
          puVar64 = *(uint **)(param_6 + 4);
          uVar60 = *(undefined8 *)(param_5 + 2);
          uVar4 = *puVar64;
          local_158[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar38 = local_150;
          }
          else {
            pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_150[0] = pppppppuVar38;
          }
          memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
          puVar64 = *(uint **)(param_7 + 4);
          uVar58 = *(undefined8 *)(param_6 + 2);
          uVar4 = *puVar64;
          local_178[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar38 = local_170;
          }
          else {
            pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_170[0] = pppppppuVar38;
          }
          memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
          FUN_003231a4(&local_138,&local_d0,uVar60,local_158,uVar58,local_178,
                       *(undefined8 *)(param_7 + 2));
LAB_00325d48:
          if ((5 < (int)local_178[0]) && (local_170[0] != (undefined8 *******)0x0)) {
            free(local_170[0]);
          }
          uVar41 = local_d0;
          if ((5 < (int)local_158[0]) && (local_150[0] != (undefined8 *******)0x0)) {
            free(local_150[0]);
            uVar41 = local_d0;
          }
          goto joined_r0x003266f4;
        }
        puVar64 = *(uint **)(param_5 + 4);
        uVar4 = *puVar64;
        local_158[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar38 = local_150;
        }
        else {
          pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_150[0] = pppppppuVar38;
        }
        memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
        puVar64 = *(uint **)(param_6 + 4);
        puVar61 = *(undefined1 **)(param_5 + 2);
        uVar4 = *puVar64;
        local_178[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar38 = local_170;
        }
        else {
          pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_170[0] = pppppppuVar38;
        }
        memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
        puVar64 = *(uint **)(param_7 + 4);
        puVar66 = *(undefined1 **)(param_6 + 2);
        uVar4 = *puVar64;
        local_198[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar38 = local_190;
        }
        else {
          pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_190[0] = pppppppuVar38;
        }
        memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
        lVar68 = *(long *)(param_7 + 2);
        if ((local_138 & 0xff) == 4) {
          FUN_00322688(&local_138,local_158,puVar61,local_178,puVar66,local_198,lVar68);
        }
        else {
          uStack_c4 = CONCAT22(uStack_12a,sStack_12c);
          local_d0 = local_138;
          local_70 = local_d8;
          iStack_a4 = iStack_10c;
          uStack_98 = uStack_100;
          local_a0 = CONCAT44(uStack_104,iStack_108);
          local_c0 = local_128;
          uVar60 = NEON_rev64(CONCAT26(uStack_130._2_2_,CONCAT24((short)uStack_130,iStack_134)),4);
          uStack_cc = (undefined4)uVar60;
          uStack_c8 = (undefined4)((ulong)uVar60 >> 0x20);
          auVar35._4_8_ = local_118;
          auVar35._0_4_ = uStack_11c;
          auVar35._12_4_ = uStack_110;
          bVar36 = (local_138 & 0xff) != 2;
          auVar108 = NEON_ext(auVar35,auVar35,8,1);
          uStack_88 = uStack_f0;
          local_90 = local_f8;
          uStack_78 = uStack_e0;
          local_80 = local_e8;
          piVar47 = (int *)&local_e8;
          puVar43 = &local_e8;
          if (bVar36) {
            piVar47 = (int *)&local_80;
            puVar43 = &local_80;
          }
          uStack_ac = auVar108._8_4_;
          uStack_a8 = auVar108._12_4_;
          uStack_b4 = auVar108._0_4_;
          local_b0 = auVar108._4_4_;
          puVar64 = (uint *)&local_d8;
          if (bVar36) {
            puVar64 = (uint *)&local_70;
          }
          iVar5 = *piVar47;
          iVar12 = *(int *)((long)puVar43 + 4);
          piVar47 = (int *)&uStack_e0;
          if (bVar36) {
            piVar47 = (int *)&uStack_78;
          }
          iVar167 = *piVar47;
          puVar3 = &local_138;
          if (bVar36) {
            puVar3 = &local_d0;
          }
          uVar4 = *puVar64;
          puVar43 = &uStack_e0;
          if (bVar36) {
            puVar43 = &uStack_78;
          }
          iVar180 = *(int *)((long)puVar43 + 4);
          puVar69 = puVar66;
          if (bVar36) {
            puVar69 = puVar61;
            puVar61 = puVar66;
          }
          if ((int)uVar4 < 2) {
            if ((((puVar61 != (undefined1 *)0x0) && (0 < iVar5)) && (0 < iVar12)) && (0 < iVar167))
            {
              iVar94 = 0;
              do {
                iVar97 = 0;
                do {
                  lVar63 = 0;
                  puVar66 = puVar61;
                  iVar98 = iVar167;
                  do {
                    puVar61 = puVar66 + 1;
                    FUN_003239bc(iVar180,puVar3,*puVar66,puVar69 + lVar63,lVar68 + lVar63);
                    iVar98 = iVar98 + -1;
                    lVar63 = lVar63 + iVar180;
                    puVar66 = puVar61;
                  } while (iVar98 != 0);
                  iVar97 = iVar97 + 1;
                  lVar68 = lVar68 + lVar63;
                } while (iVar97 != iVar12);
                iVar94 = iVar94 + 1;
                puVar69 = puVar69 + lVar63;
              } while (iVar94 != iVar5);
            }
          }
          else if ((0 < iVar5) && (0 < iVar12)) {
            uVar41 = local_138 & 0xff;
            uVar39 = (ulong)uVar4;
            lVar63 = (ulong)(iVar167 - 1) + 1;
            puVar64 = &local_138;
            if (uVar41 != 2) {
              puVar64 = &local_d0;
            }
            iVar94 = 0;
            do {
              if (iVar167 < 1) {
LAB_00325ee0:
                puVar66 = puVar69;
              }
              else {
                if (iVar180 < 1) {
                  puVar61 = puVar61 + (lVar63 + lVar63 * (ulong)(iVar12 - 1)) * uVar39;
                  goto LAB_00325ee0;
                }
                iVar97 = 0;
                do {
                  iVar98 = 0;
                  puVar66 = puVar69;
                  do {
                    iVar99 = 0;
                    do {
                      if ((int)uVar4 < 8) {
                        uVar67 = 0;
                      }
                      else {
                        uVar70 = puVar64[5];
                        sVar46 = (short)puVar64[1];
                        sVar49 = (short)puVar64[2];
                        sVar127 = (short)puVar64[3];
                        uVar101 = (undefined1)puVar64[0xb];
                        uVar103 = (undefined1)puVar64[0xc];
                        uVar92 = uVar70 & ((int)uVar70 >> 0x1f ^ 0xffffffffU);
                        uVar70 = uVar70 & (int)uVar70 >> 0x1f;
                        uVar67 = 0;
                        uVar100 = (undefined1)uVar70;
                        uVar102 = (undefined1)(uVar70 >> 8);
                        uVar104 = (undefined1)(uVar70 >> 0x10);
                        bVar125 = (byte)(uVar70 >> 0x18);
                        do {
                          uVar60 = *(undefined8 *)(puVar61 + uVar67);
                          uVar58 = *(undefined8 *)(puVar66 + uVar67);
                          puVar43 = &local_128;
                          if (uVar41 != 2) {
                            puVar43 = &local_c0;
                          }
                          uVar114 = *(undefined4 *)puVar43;
                          auVar134._4_4_ = uVar114;
                          auVar134._0_4_ = uVar114;
                          auVar134._8_4_ = uVar114;
                          auVar134._12_4_ = uVar114;
                          auVar151._0_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)uVar58) *
                               (int)(short)(sVar46 + (ushort)(byte)uVar60);
                          auVar151._4_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 8)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 8));
                          auVar151._8_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x10)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x10));
                          auVar151._12_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x18)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x18));
                          auVar105._0_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x20)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x20));
                          auVar105._4_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x28)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x28));
                          auVar105._8_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x30)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x30));
                          auVar105._12_4_ =
                               (int)(short)(sVar49 + (ushort)(byte)((ulong)uVar58 >> 0x38)) *
                               (int)(short)(sVar46 + (ushort)(byte)((ulong)uVar60 >> 0x38));
                          auVar20._4_4_ = uVar92;
                          auVar20._0_4_ = uVar92;
                          auVar20._8_4_ = uVar92;
                          auVar20._12_4_ = uVar92;
                          auVar138 = NEON_sshl(auVar151,auVar20,4);
                          auVar21._4_4_ = uVar92;
                          auVar21._0_4_ = uVar92;
                          auVar21._8_4_ = uVar92;
                          auVar21._12_4_ = uVar92;
                          auVar108 = NEON_sshl(auVar105,auVar21,4);
                          auVar138 = NEON_sqrdmulh(auVar138,auVar134,4);
                          auVar108 = NEON_sqrdmulh(auVar108,auVar134,4);
                          auVar135._0_4_ = (int)(char)(auVar138[3] & bVar125) >> 7;
                          auVar135._4_4_ = (int)(char)(auVar138[7] & bVar125) >> 7;
                          auVar135._8_4_ = (int)(char)(auVar138[0xb] & bVar125) >> 7;
                          auVar135._12_4_ = (int)(char)(auVar138[0xf] & bVar125) >> 7;
                          auVar138 = NEON_sqadd(auVar138,auVar135,4);
                          auVar136._0_4_ = (int)(char)(auVar108[3] & bVar125) >> 7;
                          auVar136._4_4_ = (int)(char)(auVar108[7] & bVar125) >> 7;
                          auVar136._8_4_ = (int)(char)(auVar108[0xb] & bVar125) >> 7;
                          auVar136._12_4_ = (int)(char)(auVar108[0xf] & bVar125) >> 7;
                          auVar108 = NEON_sqadd(auVar108,auVar136,4);
                          auVar28[4] = uVar100;
                          auVar28._0_4_ = uVar70;
                          auVar28[5] = uVar102;
                          auVar28[6] = uVar104;
                          auVar28[7] = bVar125;
                          auVar28[8] = uVar100;
                          auVar28[9] = uVar102;
                          auVar28[10] = uVar104;
                          auVar28[0xb] = bVar125;
                          auVar28[0xc] = uVar100;
                          auVar28[0xd] = uVar102;
                          auVar28[0xe] = uVar104;
                          auVar28[0xf] = bVar125;
                          auVar138 = NEON_srshl(auVar138,auVar28,4);
                          auVar29[4] = uVar100;
                          auVar29._0_4_ = uVar70;
                          auVar29[5] = uVar102;
                          auVar29[6] = uVar104;
                          auVar29[7] = bVar125;
                          auVar29[8] = uVar100;
                          auVar29[9] = uVar102;
                          auVar29[10] = uVar104;
                          auVar29[0xb] = bVar125;
                          auVar29[0xc] = uVar100;
                          auVar29[0xd] = uVar102;
                          auVar29[0xe] = uVar104;
                          auVar29[0xf] = bVar125;
                          auVar108 = NEON_srshl(auVar108,auVar29,4);
                          auVar122._8_8_ = auVar138._8_8_;
                          auVar122._0_8_ = NEON_sqxtn(auVar138._0_8_,auVar138,4);
                          auVar108 = NEON_sqxtn2(auVar122,auVar108,4);
                          auVar106._0_8_ =
                               CONCAT26(auVar108._6_2_ + sVar127,
                                        CONCAT24(auVar108._4_2_ + sVar127,
                                                 CONCAT22(auVar108._2_2_ + sVar127,
                                                          auVar108._0_2_ + sVar127)));
                          auVar106._8_2_ = auVar108._8_2_ + sVar127;
                          auVar106._10_2_ = auVar108._10_2_ + sVar127;
                          auVar106._12_2_ = auVar108._12_2_ + sVar127;
                          auVar106._14_2_ = auVar108._14_2_ + sVar127;
                          uVar60 = NEON_sqxtun(auVar106._0_8_,auVar106,2);
                          uVar60 = NEON_umin(CONCAT17(uVar103,CONCAT16(uVar103,CONCAT15(uVar103,
                                                  CONCAT14(uVar103,CONCAT13(uVar103,CONCAT12(uVar103
                                                  ,CONCAT11(uVar103,uVar103))))))),uVar60,1);
                          uVar60 = NEON_umax(CONCAT17(uVar101,CONCAT16(uVar101,CONCAT15(uVar101,
                                                  CONCAT14(uVar101,CONCAT13(uVar101,CONCAT12(uVar101
                                                  ,CONCAT11(uVar101,uVar101))))))),uVar60,1);
                          *(undefined8 *)(lVar68 + uVar67) = uVar60;
                          uVar67 = uVar67 + 8;
                        } while ((long)uVar67 <= (long)(int)(uVar4 - 8));
                      }
                      if ((int)uVar67 < (int)uVar4) {
                        uVar67 = uVar67 & 0xffffffff;
                        if (uVar41 == 2) {
                          do {
                            uVar92 = puVar64[5];
                            iVar187 = 1 << (ulong)(uVar92 & 0x1f);
                            uVar70 = 0;
                            if ((int)uVar92 < 1) {
                              uVar70 = -uVar92;
                            }
                            if ((int)uVar92 < 1) {
                              iVar187 = 1;
                            }
                            iVar187 = (puVar64[2] + (uint)(byte)puVar66[uVar67]) *
                                      (puVar64[1] + (uint)(byte)puVar61[uVar67]) * iVar187;
                            if (iVar187 == (int)local_128) {
                              lVar44 = (long)(int)local_128;
                              if ((int)local_128 != -0x80000000) goto LAB_00326054;
                              uVar52 = 0x7fffffff;
                            }
                            else {
                              lVar44 = (long)iVar187;
LAB_00326054:
                              lVar44 = lVar44 * (int)local_128;
                              lVar51 = 0x40000000;
                              if (lVar44 < 0) {
                                lVar51 = -0x3fffffff;
                              }
                              uVar59 = lVar51 + lVar44;
                              uVar52 = uVar59 + 0x7fffffff;
                              if (-1 < (long)uVar59) {
                                uVar52 = uVar59;
                              }
                              uVar52 = uVar52 >> 0x1f;
                            }
                            uVar92 = (uint)(-1L << ((ulong)uVar70 & 0x3f));
                            uVar70 = ((int)(uint)uVar52 >> (uVar70 & 0x1f)) + puVar64[3];
                            if ((int)(((uint)(uVar52 >> 0x1f) & 1) + ((int)~uVar92 >> 1)) <
                                (int)((uint)uVar52 & (uVar92 ^ 0xffffffff))) {
                              uVar70 = uVar70 + 1;
                            }
                            if ((int)uVar70 <= (int)puVar64[0xb]) {
                              uVar70 = puVar64[0xb];
                            }
                            if ((int)puVar64[0xc] <= (int)uVar70) {
                              uVar70 = puVar64[0xc];
                            }
                            *(char *)(lVar68 + uVar67) = (char)uVar70;
                            uVar67 = uVar67 + 1;
                          } while (uVar39 != uVar67);
                        }
                        else {
                          do {
                            uVar70 = puVar64[5];
                            iVar187 = 1 << (ulong)(uVar70 & 0x1f);
                            if ((int)uVar70 < 1) {
                              iVar187 = 1;
                            }
                            uVar92 = 0;
                            if ((int)uVar70 < 1) {
                              uVar92 = -uVar70;
                            }
                            iVar187 = (puVar64[2] + (uint)(byte)puVar66[uVar67]) *
                                      (puVar64[1] + (uint)(byte)puVar61[uVar67]) * iVar187;
                            if (iVar187 == (int)local_128) {
                              lVar44 = (long)(int)local_128;
                              if ((int)local_128 != -0x80000000) goto LAB_00326118;
                              uVar52 = 0x7fffffff;
                            }
                            else {
                              lVar44 = (long)iVar187;
LAB_00326118:
                              lVar44 = lVar44 * (int)local_128;
                              lVar51 = 0x40000000;
                              if (lVar44 < 0) {
                                lVar51 = -0x3fffffff;
                              }
                              uVar59 = lVar51 + lVar44;
                              uVar52 = uVar59 + 0x7fffffff;
                              if (-1 < (long)uVar59) {
                                uVar52 = uVar59;
                              }
                              uVar52 = uVar52 >> 0x1f;
                            }
                            uVar93 = (uint)(-1L << ((ulong)uVar92 & 0x3f));
                            uVar70 = ((int)(uint)uVar52 >> (uVar92 & 0x1f)) + puVar64[3];
                            if ((int)(((uint)(uVar52 >> 0x1f) & 1) + ((int)~uVar93 >> 1)) <
                                (int)((uint)uVar52 & (uVar93 ^ 0xffffffff))) {
                              uVar70 = uVar70 + 1;
                            }
                            if ((int)uVar70 <= (int)puVar64[0xb]) {
                              uVar70 = puVar64[0xb];
                            }
                            if ((int)puVar64[0xc] <= (int)uVar70) {
                              uVar70 = puVar64[0xc];
                            }
                            *(char *)(lVar68 + uVar67) = (char)uVar70;
                            uVar67 = uVar67 + 1;
                          } while (uVar39 != uVar67);
                        }
                      }
                      iVar99 = iVar99 + 1;
                      puVar66 = puVar66 + uVar39;
                      lVar68 = lVar68 + uVar39;
                    } while (iVar99 != iVar180);
                    puVar61 = puVar61 + uVar39;
                    iVar98 = iVar98 + 1;
                  } while (iVar98 != iVar167);
                  iVar97 = iVar97 + 1;
                } while (iVar97 != iVar12);
              }
              puVar69 = puVar66;
              iVar94 = iVar94 + 1;
            } while (iVar94 != iVar5);
          }
        }
        if ((5 < (int)local_198[0]) && (local_190[0] != (undefined8 *******)0x0)) {
          free(local_190[0]);
        }
        if ((5 < (int)local_178[0]) && (local_170[0] != (undefined8 *******)0x0)) {
          free(local_170[0]);
        }
        pppppppuVar38 = local_150[0];
        if (5 < (int)local_158[0]) goto joined_r0x00326354;
      }
      uVar60 = 0;
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
      goto LAB_00326718;
    }
    if (iStack_134 == 0) {
      if (uStack_130 == 0) {
        if (CONCAT22(uStack_12a,sStack_12c) == 0) {
          if ((uVar39 & 1) == 0) {
            puVar64 = *(uint **)(param_5 + 4);
            uVar4 = *puVar64;
            local_d0 = uVar4;
            if ((int)uVar4 < 6) {
              puVar37 = &uStack_c8;
            }
            else {
              puVar37 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar4 << 2);
              uStack_c8 = SUB84(puVar37,0);
              uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
            }
            memcpy(puVar37,puVar64 + 1,(long)(int)uVar4 << 2);
            puVar64 = *(uint **)(param_6 + 4);
            uVar60 = *(undefined8 *)(param_5 + 2);
            uVar4 = *puVar64;
            local_158[0] = uVar4;
            if ((int)uVar4 < 6) {
              pppppppuVar38 = local_150;
            }
            else {
              pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_150[0] = pppppppuVar38;
            }
            memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
            puVar64 = *(uint **)(param_7 + 4);
            uVar58 = *(undefined8 *)(param_6 + 2);
            uVar4 = *puVar64;
            local_178[0] = uVar4;
            if ((int)uVar4 < 6) {
              pppppppuVar38 = local_170;
            }
            else {
              pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_170[0] = pppppppuVar38;
            }
            memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
            FUN_00322380(&local_138,&local_d0,uVar60,local_158,uVar58,local_178,
                         *(undefined8 *)(param_7 + 2));
          }
          else {
            puVar64 = *(uint **)(param_5 + 4);
            uVar4 = *puVar64;
            local_d0 = uVar4;
            if ((int)uVar4 < 6) {
              puVar37 = &uStack_c8;
            }
            else {
              puVar37 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar4 << 2);
              uStack_c8 = SUB84(puVar37,0);
              uStack_c4 = (undefined4)((ulong)puVar37 >> 0x20);
            }
            memcpy(puVar37,puVar64 + 1,(long)(int)uVar4 << 2);
            puVar64 = *(uint **)(param_6 + 4);
            uVar60 = *(undefined8 *)(param_5 + 2);
            uVar4 = *puVar64;
            local_158[0] = uVar4;
            if ((int)uVar4 < 6) {
              pppppppuVar38 = local_150;
            }
            else {
              pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_150[0] = pppppppuVar38;
            }
            memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
            puVar64 = *(uint **)(param_7 + 4);
            uVar58 = *(undefined8 *)(param_6 + 2);
            uVar4 = *puVar64;
            local_178[0] = uVar4;
            if ((int)uVar4 < 6) {
              pppppppuVar38 = local_170;
            }
            else {
              pppppppuVar38 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_170[0] = pppppppuVar38;
            }
            memcpy(pppppppuVar38,puVar64 + 1,(long)(int)uVar4 << 2);
            FUN_00321fa4(&local_138,&local_d0,uVar60,local_158,uVar58,local_178,
                         *(undefined8 *)(param_7 + 2));
          }
          goto LAB_00325d48;
        }
        pcVar42 = *(code **)(param_1 + 0x28);
        pcVar40 = "op_params.output_offset";
        uVar60 = 0xd8;
      }
      else {
        pcVar42 = *(code **)(param_1 + 0x28);
        pcVar40 = "op_params.input2_offset";
        uVar60 = 0xd7;
      }
    }
    else {
      pcVar42 = *(code **)(param_1 + 0x28);
      pcVar40 = "op_params.input1_offset";
      uVar60 = 0xd6;
    }
    (*pcVar42)(ZEXT816(0),param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/mul.cc",uVar60,pcVar40,&DAT_001278ef);
  }
  else {
LAB_00324e50:
    (**(code **)(param_1 + 0x28))
              (param_1,"Unsupported combination of input and output types in Mul.");
  }
  uVar60 = 1;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_00326718:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar60);
}

