// rea decompile_all
// name: FUN_002d2bc8
// address: 0x2d2bc8
// body: available
// range: 0x2d2bc8-0x2d4e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d3504 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d4e5c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d2bc8(undefined1 param_1 [16],undefined1 param_2 [16],long param_3,int *param_4,
                 long param_5,int *param_6,long param_7,undefined8 param_8,long *param_9,
                 uint *param_10,long param_11,char *param_12,uint param_13,uint param_14,
                 int param_15)

{
  undefined1 (*pauVar1) [16];
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  ushort uVar16;
  ushort uVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined8 uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  int *piVar74;
  int *piVar75;
  int *piVar76;
  int *piVar77;
  int *piVar78;
  uint *puVar79;
  uint *puVar80;
  uint *puVar81;
  long lVar82;
  bool bVar83;
  bool bVar84;
  bool bVar85;
  bool bVar86;
  bool bVar87;
  bool bVar88;
  bool bVar89;
  code *pcVar90;
  int iVar91;
  code *pcVar92;
  code *pcVar93;
  code *pcVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  ulong uVar100;
  int *piVar101;
  uint uVar102;
  uint uVar103;
  uint *puVar104;
  code *pcVar105;
  undefined1 (*pauVar106) [16];
  long lVar107;
  uint uVar108;
  code *pcVar109;
  int iVar110;
  ushort uVar111;
  undefined4 uVar112;
  uint uVar113;
  ulong uVar114;
  int iVar115;
  int iVar116;
  uint *puVar117;
  uint *puVar118;
  uint *puVar119;
  ulong uVar120;
  long lVar121;
  uint uVar122;
  int iVar123;
  uint uVar124;
  uint uVar125;
  size_t __n;
  ushort uVar126;
  int iVar127;
  long lVar128;
  undefined8 *puVar129;
  undefined8 *puVar130;
  long lVar131;
  int iVar132;
  long lVar133;
  uint *puVar134;
  uint uVar135;
  long lVar136;
  undefined8 uVar137;
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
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
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  byte bVar186;
  byte bVar187;
  byte bVar188;
  byte bVar189;
  undefined1 uVar190;
  undefined1 uVar191;
  undefined1 uVar192;
  byte bVar193;
  undefined1 *local_2210;
  uint local_21e4;
  uint local_21b4;
  undefined1 *local_2070;
  undefined1 auStack_2060 [176];
  long local_1fb0;
  long local_1fa8;
  long local_1fa0;
  long local_1f98;
  long local_1f90;
  long local_1f88;
  int local_1f7c;
  long local_1f78;
  uint local_1f6c;
  long local_1f68;
  long lStack_1f60;
  int local_1f54;
  int iStack_1f50;
  uint local_1f4c;
  uint local_1f48;
  uint local_1f44;
  int local_1f40;
  int local_1f3c;
  long local_1f38;
  long local_1f30;
  long local_1f28;
  ulong local_1f20;
  ulong local_1f18;
  ulong local_1f10;
  long local_1f08;
  int local_1efc;
  long local_1ef8;
  int local_1eec;
  long local_1ee8;
  uint local_1ee0;
  int local_1edc;
  long local_1ed8;
  long local_1ed0;
  ulong local_1ec8;
  ulong local_1ec0;
  long lStack_1eb8;
  int local_1eac;
  ulong local_1ea8;
  ulong local_1ea0;
  int local_1e94;
  code *local_1e90;
  code *local_1e88;
  long local_1e80;
  long *local_1e78;
  long local_1e70;
  long local_1e68;
  long local_1e60;
  long local_1e58;
  long local_1e50;
  long local_1e48;
  uint local_1e3c;
  long local_1e38;
  ulong local_1e30;
  ulong local_1e28;
  undefined1 auStack_1e20 [768];
  undefined1 auStack_1b20 [112];
  undefined1 *local_1ab0;
  long local_1a98;
  long local_1a90;
  uint local_1a84;
  uint local_1a80;
  uint local_1a7c;
  long local_1a78;
  long local_1a70;
  long local_1a68;
  long local_1a60;
  long local_1a58;
  long local_1a50;
  int local_1a48;
  int local_1a44;
  uint local_1a40;
  uint local_1a3c;
  long local_1a38;
  int local_1a2c;
  long local_1a28;
  long local_1a20;
  undefined8 uStack_1a18;
  undefined8 local_1a10;
  undefined8 uStack_1a08;
  undefined4 local_1a00;
  undefined4 local_19fc;
  long local_19f8;
  long local_19f0;
  undefined8 uStack_19e8;
  undefined4 local_19e0;
  undefined4 local_19dc;
  undefined4 uStack_19d8;
  undefined4 uStack_19d4;
  int iStack_19d0;
  int iStack_19cc;
  undefined8 local_19c8;
  undefined8 local_19c0;
  undefined8 local_19b8;
  undefined8 local_19b0;
  int local_19a8;
  undefined8 local_19a4;
  int local_199c;
  uint uStack_1998;
  int iStack_1994;
  int iStack_1990;
  uint local_198c;
  int local_1988;
  int local_1984;
  int local_1980;
  uint local_197c;
  uint local_1978;
  undefined1 auStack_1968 [6384];
  long local_78;
  undefined8 local_70;
  long *local_68;
  
  sVar15 = *(short *)(param_3 + 0x12);
  iVar99 = *param_6;
  lVar133 = *(long *)(param_6 + 2);
  iVar97 = *param_4;
  local_78 = param_7;
  local_70 = param_8;
  if (*param_12 == '\0') {
    uVar124 = (uint)*(ushort *)(param_3 + 10);
    uVar135 = (uint)*(ushort *)(param_3 + 0xc);
    uVar126 = *(ushort *)(param_3 + 2);
    uVar111 = *(ushort *)(param_3 + 4);
    lVar121 = *(long *)(param_4 + 2);
  }
  else {
    uVar126 = *(ushort *)(param_3 + 2);
    uVar111 = *(ushort *)(param_3 + 4);
    lVar121 = *(long *)(param_4 + 2);
    uVar16 = uVar111;
    if ((short)uVar111 <= (short)uVar126) {
      uVar16 = uVar126;
    }
    puVar104 = (uint *)(lVar121 + 0xc);
    if (iVar97 < 6) {
      puVar104 = (uint *)(param_4 + 5);
    }
    uVar17 = *(ushort *)(param_3 + 10);
    uVar124 = (uint)(short)uVar17;
    piVar101 = (int *)(lVar133 + 4);
    if (iVar99 < 6) {
      piVar101 = param_6 + 3;
    }
    uVar135 = (uint)*(ushort *)(param_3 + 0xc);
    piVar4 = (int *)(lVar133 + 8);
    if (iVar99 < 6) {
      piVar4 = param_6 + 4;
    }
    if (((((*(short *)(param_3 + 0x10) == 1) && (*(short *)(param_3 + 0xe) == 1)) &&
         (*piVar101 == 3)) && ((*piVar4 == 3 && ((short)uVar16 < 2)))) && ((short)uVar17 < 3)) {
      if (*(ushort *)(param_3 + 0xc) == uVar17) {
        if ((((sVar15 == 1) && ((*puVar104 & 7) == 0)) || ((1 < sVar15 && (*puVar104 == 1)))) &&
           ((*(int *)(param_3 + 0x18) == -0x80 && (*(int *)(param_3 + 0x24) < 1)))) {
          if (sVar15 == 1) {
            if (uVar124 != 1) {
              iVar95 = (uint)(uVar124 == 2) << 2;
              goto LAB_002d2f1c;
            }
          }
          else {
            iVar95 = 3;
            if ((int)(short)uVar17 != 2) {
              iVar95 = 0;
            }
            if (uVar124 != 1) {
LAB_002d2f1c:
              uVar135 = uVar124;
              if (iVar95 == 0) goto LAB_002d2d10;
            }
          }
          lVar133 = tpidr_el0;
          local_68 = *(long **)(lVar133 + 0x28);
          sVar15 = *(short *)(param_3 + 10);
          local_1f3c = (int)*(short *)(param_3 + 0x12);
          puVar118 = *(uint **)(param_4 + 2);
          puVar104 = (uint *)(*(long *)(param_6 + 2) + 0xc);
          if (*param_6 < 6) {
            puVar104 = (uint *)(param_6 + 5);
          }
          puVar117 = *(uint **)(param_10 + 2);
          puVar119 = puVar117 + 3;
          if ((int)*param_10 < 6) {
            puVar119 = param_10 + 5;
          }
          puVar134 = puVar117 + 2;
          puVar6 = puVar117 + 1;
          if ((int)*param_10 < 6) {
            puVar134 = param_10 + 4;
            puVar6 = param_10 + 3;
            puVar117 = param_10 + 2;
          }
          uVar135 = *puVar119;
          if ((int)*puVar104 <= (int)*puVar119) {
            uVar135 = *puVar104;
          }
          local_1f10 = (ulong)uVar135;
          puVar104 = puVar118;
          if (*param_4 < 6) {
            puVar104 = (uint *)(param_4 + 2);
          }
          uVar124 = *puVar6;
          puVar119 = puVar118 + 2;
          puVar6 = puVar118 + 1;
          puVar118 = puVar118 + 3;
          if (*param_4 < 6) {
            puVar119 = (uint *)(param_4 + 4);
            puVar6 = (uint *)(param_4 + 3);
            puVar118 = (uint *)(param_4 + 5);
          }
          local_1f6c = *puVar117;
          if ((int)*puVar104 <= (int)*puVar117) {
            local_1f6c = *puVar104;
          }
          local_1f78 = param_5;
          local_1e80 = param_7;
          local_1e78 = param_9;
          if (uVar124 == 0) goto LAB_002d4e28;
          uVar125 = *puVar134;
          if (uVar125 == 0) goto LAB_002d4e28;
          local_1e38 = (long)(int)*puVar6;
          local_1e60 = (long)(int)*puVar118;
          local_19f0 = (long)(int)uVar135;
          local_19e0 = *(undefined4 *)(param_3 + 0x14);
          local_1e28 = (ulong)param_13;
          auVar157 = *(undefined1 (*) [16])(param_3 + 0x1c);
          uStack_19d4 = auVar157._8_4_;
          iStack_19d0 = auVar157._12_4_;
          local_19dc = auVar157._0_4_;
          uStack_19d8 = auVar157._4_4_;
          iStack_19cc = *(undefined4 *)(param_3 + 0x2c);
          uVar122 = (uint)sVar15;
          if (param_9 == (long *)0x0) {
            local_1e78 = &local_1a20;
            uStack_1a08 = 0;
            local_1a10 = 0;
            uStack_1a18 = 0;
            local_1a20 = 0;
            uStack_19e8 = (ulong)uVar122;
            local_1e3c = 0;
            if (param_15 != 1) goto LAB_002d4488;
LAB_002d44c4:
            local_1e28 = 0;
          }
          else {
            uStack_19e8 = CONCAT44(4,uVar122);
            local_1e3c = 4;
            if (param_15 == 1) goto LAB_002d44c4;
LAB_002d4488:
            param_13 = 0;
            if (param_15 == 0) {
              local_1f6c = param_14;
              param_14 = uVar124;
            }
            else {
              local_1e28 = 0;
              param_14 = uVar124;
            }
          }
          sVar18 = *(short *)(param_3 + 2);
          iVar96 = (uVar125 - 1) * uVar122;
          local_1e48 = CONCAT44(local_1e48._4_4_,uVar125 - 1);
          iVar99 = iVar96 + 3;
          iVar95 = (int)*(short *)(param_3 + 4);
          iVar110 = (int)sVar18;
          uVar122 = (iVar99 - *puVar119) - iVar110;
          iVar98 = (int)sVar15;
          iVar97 = ((uVar124 - 1) * iVar98 - (*puVar6 + iVar95)) + 3;
          if (param_13 != 0) {
            iVar95 = 0;
          }
          local_19c8 = CONCAT44(uVar122 & ((int)uVar122 >> 0x1f ^ 0xffffffffU),(int)sVar18);
          if (iVar97 < 1 || param_14 != uVar124) {
            iVar97 = 0;
          }
          local_19c0 = CONCAT44(iVar97,iVar95);
          local_1e58 = CONCAT44(local_1e58._4_4_,(int)*(short *)(param_3 + 4));
          iVar123 = (int)sVar15;
          if (local_1f3c < 2) {
            local_1e88 = (code *)&LAB_002d5ca4;
            if (((int)uVar122 < 1 && (iVar110 < 1 && iVar95 < 1)) && iVar97 < 1) {
              local_1e88 = (code *)&LAB_002d5cfc;
            }
            local_1e90 = (code *)&LAB_002d5d60;
            if (iVar98 != 1) {
              local_1e90 = (code *)&LAB_002d6788;
            }
            iVar97 = 0x1900;
          }
          else {
            local_1e88 = (code *)&LAB_002d4e60;
            if (((int)uVar122 < 1 && (iVar110 < 1 && iVar95 < 1)) && iVar97 < 1) {
              local_1e88 = FUN_002d4eb8;
            }
            local_1e90 = (code *)&LAB_002d4f10;
            if (iVar123 != 1) {
              local_1e90 = FUN_002d57d8;
            }
            iVar97 = 0x18f0;
          }
          local_1e50 = CONCAT44(local_1e50._4_4_,param_13);
          iVar95 = param_14 - param_13;
          uVar122 = uVar135 + 0x3f;
          uVar108 = 4;
          if (iVar123 != 1) {
            uVar108 = 2;
          }
          iVar110 = 5;
          if (iVar123 == 1) {
            iVar110 = 6;
          }
          uVar11 = uVar135 + 0x7e;
          if (-1 < (int)uVar122) {
            uVar11 = uVar122;
          }
          if (-1 < (int)uVar135) {
            uVar122 = uVar135;
          }
          local_1e70 = CONCAT44(local_1e70._4_4_,uVar122);
          uVar122 = uVar135 + 7;
          if (-1 < (int)uVar135) {
            uVar122 = uVar135;
          }
          local_1e68 = CONCAT44(local_1e68._4_4_,uVar11);
          local_1e94 = ((int)uVar122 >> 3) % 8;
          iVar91 = local_1e94 << 3;
          if (0x3f < (int)uVar135) {
            iVar91 = 0x40;
          }
          if (1 < local_1f3c) {
            iVar91 = 1;
          }
          iVar115 = iVar110 * iVar91 * 4;
          local_1f44 = 0;
          if (iVar115 != 0) {
            local_1f44 = iVar97 / iVar115;
          }
          if (1 < local_1f3c) {
            local_1f44 = (int)(short)((short)local_1f44 +
                                     ((ushort)((short)local_1f44 >> 0xf) >> 0xd & 3)) & 0xfffffffc;
          }
          local_1f40 = local_1f44 - 1;
          lVar121 = (int)*puVar119 * local_1e60;
          iVar115 = local_1f40 * 4;
          iVar127 = (int)lVar121;
          iVar23 = uVar125 * uVar135;
          local_19a8 = iVar99 % 4;
          iVar97 = iVar91 * iVar110 * (local_1f44 * 4 + 0xc & 0xfffffff0);
          uVar135 = 0;
          if (iVar115 != 0) {
            uVar135 = ((iVar96 - local_19a8) + iVar115 + 2) / iVar115;
          }
          if (iVar96 <= (int)((uVar135 - 1) * iVar115 | 1)) {
            uVar135 = uVar135 - 1;
          }
          if ((int)uVar135 < 2) {
            uVar135 = 1;
          }
          iVar99 = iVar99 - (uVar135 - 1) * iVar115;
          iVar96 = iVar99 + 3;
          iVar110 = iVar96;
          if (-1 < iVar99) {
            iVar110 = iVar99;
          }
          iVar99 = iVar99 + 6;
          if (-1 < iVar96) {
            iVar99 = iVar96;
          }
          local_1ea8 = CONCAT44(local_1ea8._4_4_,(uint)(local_19a8 < 3));
          iVar96 = 3;
          if (iVar98 != 1) {
            iVar96 = 1;
          }
          iVar91 = 4;
          if (iVar98 != 1) {
            iVar91 = 2;
          }
          local_1f7c = 0;
          if (iVar91 != 0) {
            local_1f7c = (iVar95 + iVar96) / iVar91;
          }
          local_19b8 = CONCAT44(uVar135,(int)local_19b8);
          if (0x18ef < iVar97) {
            iVar97 = 0x18f0;
          }
          local_1fb0 = lVar133;
          local_1e30 = (ulong)uVar124;
          local_19f8 = local_1e60;
          uStack_1998 = local_1f44;
          iStack_1994 = local_1f7c;
          local_1988 = iVar127;
          local_1984 = iVar23;
          local_197c = uVar108;
          FUN_002d6ff8(*(undefined4 *)(param_3 + 0x18),iVar97 + 0x10,auStack_1968);
          iVar97 = local_1f7c;
          if ((int)local_1e28 < (int)local_1f6c) {
            local_1f4c = iVar99 >> 2;
            local_1f88 = lVar121 * local_1e38;
            local_1f18 = (ulong)(uVar135 - 1);
            local_1ea0 = (ulong)(local_1e3c << 4);
            lVar133 = 3 - (long)iVar123;
            iVar99 = 0;
            if (uVar108 != 0) {
              iVar99 = (int)local_1e48 / (int)uVar108;
            }
            local_1f54 = (int)local_1e48 - iVar99 * uVar108;
            local_1f90 = (long)iVar23 * (long)(int)local_1e30;
            local_1f48 = iVar110 >> 2;
            lVar107 = (long)(int)local_1e28;
            local_1e48 = (long)iVar23 * (ulong)uVar108;
            local_1f54 = local_1f54 + 1;
            uVar124 = (int)local_1e68 >> 6;
            iStack_1f50 = local_1f48 - (int)local_1ea8;
            local_1f98 = (long)(iVar127 * iVar123 * (int)local_1e50);
            iVar99 = 0;
            if (iVar91 != 0) {
              iVar99 = iVar95 / iVar91;
            }
            local_1e3c = iVar95 - iVar99 * iVar91;
            local_1efc = (int)local_1f10 * uVar108 * local_1f40;
            local_1fa0 = param_11 + (long)(int)local_1e50 * (long)iVar23;
            lVar136 = (ulong)(local_1f3c < 2) << 6;
            if ((int)uVar124 < 2) {
              uVar124 = 1;
            }
            local_1ec0 = (ulong)uVar124;
            local_1f28 = param_11 +
                         local_1e48 + lVar107 * local_1f90 + (long)(int)local_1e50 * (long)iVar23;
            local_1ed8 = lVar121 * lVar133;
            local_1ea8 = (ulong)(uint)((int)local_1e70 >> 6);
            local_1e38 = lVar121 * 4;
            local_1f08 = (long)(iVar115 * (int)local_1e60);
            local_1f20 = (ulong)uVar135;
            local_1fa8 = -(long)(iVar127 * (int)local_1e58);
            local_1ee8 = (long)(int)lVar133;
            local_1eac = local_1e3c * iVar98;
            local_1edc = local_1eac;
            if (iVar99 != 0) {
              local_1edc = 4;
            }
            lVar121 = local_1f78 +
                      ((local_1f98 + lVar107 * local_1f88 + local_1ed8 + local_1e38) -
                      (long)(iVar127 * (int)local_1e58));
            local_1ee0 = local_1e3c;
            if (iVar99 != 0) {
              local_1ee0 = uVar108;
            }
            local_1e30 = CONCAT44(local_1e30._4_4_,iVar99);
            local_1e28 = CONCAT44(local_1e28._4_4_,uVar108);
            lStack_1eb8 = lVar136;
            local_1e58 = lVar133;
            do {
              uVar100 = 0;
              local_1eec = 0;
              local_1f30 = local_1fa0 + lVar107 * local_1f90;
              local_1f38 = local_1f78 + lVar107 * local_1f88 + local_1f98 + local_1fa8;
              local_1f68 = lVar121;
              lStack_1f60 = lVar107;
              local_1ef8 = lVar121;
              do {
                if (uVar100 == local_1f18) {
                  local_199c = local_1f54;
                  iVar99 = iStack_1f50;
                  uVar135 = local_1f4c;
                  uVar124 = local_1f48;
                }
                else {
                  local_199c = 0;
                  iVar99 = local_1f40;
                  uVar135 = local_1f44;
                  uVar124 = local_1f44;
                }
                iVar95 = iVar99;
                if (local_199c != 0) {
                  iVar95 = iVar99 + 1;
                }
                local_19b0 = CONCAT44(uVar124,uVar135);
                local_19a4 = CONCAT44(iVar99,iVar95);
                if (0 < (int)local_1f10) {
                  uVar120 = 0;
                  local_1e50 = local_1f28 + local_1eec;
                  local_1e70 = local_1f38 + uVar100 * local_1f08;
                  local_1ed0 = local_1f30 + local_1efc * (int)uVar100;
                  if (local_1f3c < 2) {
                    local_1e68 = local_1ef8;
                    do {
                      iVar99 = local_1e94;
                      if (uVar120 != local_1ea8) {
                        iVar99 = 8;
                      }
                      local_19b8 = CONCAT44(local_19b8._4_4_,iVar99);
                      FUN_002d7034(local_1e80 + uVar120 * 0x40,
                                   (long)local_1e78 + uVar120 * local_1ea0 * 4,auStack_1e20,
                                   auStack_1b20,&local_19f8);
                      pcVar90 = local_1e88;
                      lVar133 = (long)(int)local_19b0;
                      lVar121 = (long)(int)local_19b8;
                      lVar128 = (long)(int)local_19c8;
                      lVar131 = lVar133 * lVar121 * 0x20;
                      lVar107 = (local_1e70 + uVar120 * lVar136) - lVar128 * local_1e60;
                      local_1980 = (int)lVar131;
                      iStack_1990 = (int)local_1e58;
                      local_1ec8 = uVar120;
                      (*local_1e88)(0xffffffff,uVar100 & 0xffffffff,lVar107,auStack_1968,&local_19f8
                                   );
                      pcVar109 = local_1e90;
                      iVar99 = local_1eac;
                      if (0 < iVar97) {
                        lVar136 = local_1ed0 + uVar120 * 0x40;
                        __n = lVar131 * local_1ee8;
                        iStack_1990 = local_1edc;
                        local_198c = local_1ee0;
                        (*pcVar90)(0,uVar100 & 0xffffffff,lVar107 + local_1ed8,auStack_1968 + __n,
                                   &local_19f8);
                        (*pcVar109)(auStack_1968,auStack_1e20,auStack_1b20,lVar136,&local_19f8);
                        if (iVar97 != 1) {
                          iVar95 = 1;
                          lVar107 = local_1e68 - lVar128 * local_1e60;
                          lVar136 = local_1e50;
                          do {
                            local_198c = local_1e3c;
                            iStack_1990 = iVar99;
                            if ((int)local_1e30 != iVar95) {
                              iStack_1990 = 4;
                              local_198c = (uint)local_1e28;
                            }
                            memcpy(auStack_1968,auStack_1968 + lVar133 * lVar121 * 0x80,__n);
                            (*pcVar90)(iVar95,uVar100 & 0xffffffff,lVar107,auStack_1968 + __n,
                                       &local_19f8);
                            (*pcVar109)(auStack_1968,auStack_1e20,auStack_1b20,lVar136,&local_19f8);
                            iVar95 = iVar95 + 1;
                            lVar136 = lVar136 + local_1e48;
                            lVar107 = lVar107 + local_1e38;
                          } while (iVar97 != iVar95);
                        }
                      }
                      local_1e50 = local_1e50 + 0x40;
                      uVar120 = local_1ec8 + 1;
                      local_1e68 = local_1e68 + lStack_1eb8;
                      lVar136 = lStack_1eb8;
                    } while (uVar120 != local_1ec0);
                  }
                  else {
                    local_1e68 = local_1ef8;
                    do {
                      iVar99 = local_1e94;
                      if (uVar120 != local_1ea8) {
                        iVar99 = 8;
                      }
                      local_19b8 = CONCAT44(local_19b8._4_4_,iVar99);
                      FUN_002d7034(local_1e80 + uVar120 * 0x40,
                                   (long)local_1e78 + uVar120 * local_1ea0 * 4,auStack_1e20,
                                   auStack_1b20,&local_19f8);
                      pcVar90 = local_1e88;
                      lVar121 = (long)(int)local_19c8;
                      uVar114 = (long)((int)local_19b0 * 4 + 0xc) & 0xfffffffffffffff0;
                      lVar133 = (local_1e70 + uVar120 * lVar136) - lVar121 * local_1e60;
                      iVar95 = (int)uVar114;
                      iStack_1990 = (int)local_1e58;
                      local_1ec8 = uVar120;
                      local_1980 = iVar95;
                      (*local_1e88)(0xffffffff,uVar100 & 0xffffffff,lVar133,auStack_1968,&local_19f8
                                   );
                      pcVar109 = local_1e90;
                      iVar99 = local_1eac;
                      if (0 < iVar97) {
                        lVar107 = local_1ed0 + uVar120 * 0x40;
                        iVar96 = (int)local_1e58;
                        iStack_1990 = local_1edc;
                        local_198c = local_1ee0;
                        (*pcVar90)(0,uVar100 & 0xffffffff,lVar133 + local_1ed8,
                                   auStack_1968 + (long)iVar95 * (long)iVar96,&local_19f8);
                        (*pcVar109)(auStack_1968,auStack_1e20,auStack_1b20,lVar107,&local_19f8);
                        if (iVar97 != 1) {
                          iVar110 = 1;
                          iVar98 = (int)local_1e58;
                          lVar133 = local_1e68 - lVar121 * local_1e60;
                          lVar121 = local_1e50;
                          do {
                            local_198c = local_1e3c;
                            iStack_1990 = iVar99;
                            if ((int)local_1e30 != iVar110) {
                              iStack_1990 = 4;
                              local_198c = (uint)local_1e28;
                            }
                            memcpy(auStack_1968,auStack_1968 + uVar114 * 4,
                                   (long)iVar95 * (long)iVar98);
                            (*pcVar90)(iVar110,uVar100 & 0xffffffff,lVar133,
                                       auStack_1968 + (long)iVar95 * (long)iVar96,&local_19f8);
                            (*pcVar109)(auStack_1968,auStack_1e20,auStack_1b20,lVar121,&local_19f8);
                            iVar110 = iVar110 + 1;
                            lVar121 = lVar121 + local_1e48;
                            lVar133 = lVar133 + local_1e38;
                          } while (iVar97 != iVar110);
                        }
                      }
                      local_1e50 = local_1e50 + 0x40;
                      uVar120 = local_1ec8 + 1;
                      local_1e68 = local_1e68 + lStack_1eb8;
                      lVar136 = lStack_1eb8;
                    } while (uVar120 != local_1ec0);
                  }
                }
                uVar100 = uVar100 + 1;
                local_1eec = local_1eec + local_1efc;
                local_1ef8 = local_1ef8 + local_1f08;
              } while (uVar100 != local_1f20);
              local_1f28 = local_1f28 + local_1f90;
              lVar107 = lStack_1f60 + 1;
              lVar121 = local_1f68 + local_1f88;
            } while (local_1f6c != (uint)lVar107);
          }
          lVar133 = local_1fb0;
LAB_002d4e28:
          if ((long *)*(long *)(lVar133 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        uVar135 = (int)(short)uVar17;
      }
    }
  }
LAB_002d2d10:
  piVar101 = (int *)(lVar121 + 4);
  piVar4 = (int *)(lVar121 + 8);
  if (iVar97 < 6) {
    piVar101 = param_4 + 3;
    piVar4 = param_4 + 4;
  }
  piVar5 = (int *)(lVar133 + 8);
  piVar78 = (int *)(lVar133 + 4);
  if (iVar99 < 6) {
    piVar5 = param_6 + 4;
    piVar78 = param_6 + 3;
  }
  puVar104 = (uint *)(*(long *)(param_10 + 2) + 8);
  puVar118 = (uint *)(*(long *)(param_10 + 2) + 4);
  if ((int)*param_10 < 6) {
    puVar104 = param_10 + 4;
    puVar118 = param_10 + 3;
  }
  if ((((uVar126 == uVar111) && ((uVar111 | uVar126) < 2)) &&
      ((uVar124 & 0xffff) == (uVar135 & 0xffff))) &&
     (((iVar99 = (int)(short)uVar124, ((int)(short)uVar135 - 1U | iVar99 - 1U) < 2 && (sVar15 == 1))
      && ((*piVar78 == 3 && (*piVar5 == 3)))))) {
    puVar119 = (uint *)(lVar121 + 0xc);
    if (iVar97 < 6) {
      puVar119 = (uint *)(param_4 + 5);
    }
    if (((*(short *)(param_3 + 0x10) == 1) && (*(short *)(param_3 + 0xe) == 1)) &&
       ((*(int *)(param_3 + 0x24) < 1 && ((*puVar119 & 7) == 0)))) {
      iVar97 = *piVar101;
      iVar95 = *piVar4;
      iVar110 = -(int)(short)uVar111;
      iVar96 = iVar110 + (*puVar104 - 1) * iVar99;
      iVar110 = iVar110 + (*puVar118 - 1) * iVar99;
      if ((short)uVar111 == 0) {
        if ((iVar110 + 3 <= iVar97) && (iVar96 + 3 <= iVar95)) goto LAB_002d2f5c;
      }
      else if ((iVar110 + 2 <= iVar97) && (iVar96 + 2 <= iVar95)) {
        if (iVar95 == 1) {
          if (iVar97 == 1) goto LAB_002d2f5c;
        }
        else if (iVar97 != 1) {
LAB_002d2f5c:
          local_1a98 = tpidr_el0;
          local_68 = *(long **)(local_1a98 + 0x28);
          auVar157 = *(undefined1 (*) [16])(param_3 + 0x20);
          local_19a8 = *(undefined4 *)(param_3 + 0x14);
          local_1a2c = (int)*(short *)(param_3 + 10);
          sVar15 = *(short *)(param_3 + 0xc);
          local_1a38 = (long)sVar15;
          auVar155 = NEON_ext(auVar157,auVar157,0xc,1);
          if (*param_4 < 6) {
            local_198c = param_4[4];
            iStack_19d0 = param_4[5];
            piVar101 = param_4 + 3;
          }
          else {
            lVar133 = *(long *)(param_4 + 2);
            local_198c = *(int *)(lVar133 + 8);
            iStack_19d0 = *(int *)(lVar133 + 0xc);
            piVar101 = (int *)(lVar133 + 4);
          }
          iStack_19cc = iStack_19d0 >> 0x1f;
          local_1988 = *piVar101;
          lVar133 = (long)iStack_19d0 * (long)(int)local_198c;
          local_1a48 = (int)*(short *)(param_3 + 4);
          local_1a44 = (int)*(short *)(param_3 + 2);
          local_1980 = (int)sVar15;
          uVar135 = *param_10;
          local_19a4 = NEON_rev64(*(undefined8 *)(param_3 + 0x18),4);
          local_199c = auVar157._0_4_;
          uStack_1998 = auVar157._8_4_;
          iStack_1994 = auVar155._0_4_;
          iStack_1990 = auVar155._8_4_;
          puVar104 = (uint *)(*(long *)(param_6 + 2) + 0xc);
          if (*param_6 < 6) {
            puVar104 = (uint *)(param_6 + 5);
          }
          puVar119 = *(uint **)(param_10 + 2);
          puVar118 = puVar119 + 3;
          if ((int)uVar135 < 6) {
            puVar118 = param_10 + 5;
          }
          uVar124 = *puVar118;
          if ((int)*puVar104 <= (int)*puVar118) {
            uVar124 = *puVar104;
          }
          local_19c0 = (long)(int)uVar124;
          if ((int)uVar135 < 6) {
            local_197c = param_10[4];
            puVar104 = param_10 + 3;
          }
          else {
            local_197c = puVar119[2];
            puVar104 = puVar119 + 1;
          }
          local_1978 = *puVar104;
          lVar121 = (int)local_197c * local_19c0;
          piVar101 = (int *)(*(long *)(param_6 + 2) + 8);
          if (*param_6 < 6) {
            piVar101 = param_6 + 4;
          }
          local_19b0 = *piVar101 * local_19c0;
          puVar104 = *(uint **)(param_4 + 2);
          if (*param_4 < 6) {
            puVar104 = (uint *)(param_4 + 2);
          }
          if ((int)uVar135 < 6) {
            puVar119 = param_10 + 2;
          }
          local_1a3c = *puVar119;
          if ((int)*puVar104 <= (int)*puVar119) {
            local_1a3c = *puVar104;
          }
          local_1a40 = param_14;
          if (local_1a2c == 1) {
            local_19f8 = 0x600000010;
            uStack_1a08 = 0xa0000000a;
            local_1a00 = 0xe;
            uStack_19e8 = 0x400000018;
            local_19f0 = 0x200000016;
            uStack_19d8 = 0x20;
            local_19e0 = 0x1e;
            uVar112 = 8;
          }
          else {
            uStack_1a08 = 0x1100000005;
            local_19f8 = 0x900000009;
            uVar112 = 2;
            local_1a00 = 4;
            uStack_19e8 = 0x500000011;
            local_19f0 = 0x200000008;
            uStack_19d8 = 0x1d;
            local_19e0 = 0xe;
          }
          uStack_19d4 = 3;
          local_19dc = 1;
          pcVar109 = (code *)&LAB_002d8770;
          if (local_1a2c != 2) {
            pcVar109 = FUN_002d8484;
          }
          local_19fc = 4;
          local_1a10 = CONCAT44(8,uVar112);
          local_1a50 = param_5;
          local_19c8 = lVar133;
          local_19b8 = lVar121;
          local_1984 = local_1a2c;
          if (param_15 == 1) {
            local_1a80 = param_13;
            param_13 = 0;
            if ((int)local_1a3c < 1) goto LAB_002d34cc;
          }
          else {
            if (param_15 == 0) {
              local_1a3c = param_14;
            }
            else {
              param_13 = 0;
            }
            local_1a80 = 0;
            local_1a40 = local_1978;
            if ((int)local_1a3c <= (int)param_13) goto LAB_002d34cc;
          }
          local_1a60 = lVar133 * local_1988;
          local_1a58 = param_11;
          local_1a68 = lVar121 * (int)local_1978;
          local_1a78 = (long)(int)sVar15;
          lVar136 = local_1a78 << 2;
          local_1a70 = (long)(int)sVar15;
          lVar107 = (long)(int)param_13;
          local_1a90 = local_1a78 << 3;
          local_1a78 = local_1a78 << 1;
          local_1a7c = (uint)(local_1a44 == 1 && local_1a48 == 1);
          local_1a84 = local_1a80;
          if ((int)local_1a80 < 2) {
            local_1a84 = 1;
          }
          local_1a28 = lVar136;
          do {
            lVar128 = local_1a50 + local_1a60 * lVar107;
            lVar131 = local_1a58 + local_1a68 * lVar107;
            local_1a20 = lVar107;
            if (local_1a7c == 0) {
              uVar122 = 0;
              uVar125 = local_197c;
              uVar135 = local_1a80;
              uVar124 = local_1a40;
            }
            else {
              FUN_002d8a5c(lVar128,param_7,param_9,lVar131,&iStack_19d0);
              uVar122 = 1;
              uVar124 = local_1a40;
              if ((int)(local_1978 - 1) <= (int)local_1a40) {
                uVar124 = local_1978 - 1;
              }
              lVar133 = local_19c8;
              lVar121 = local_19b8;
              uVar125 = local_197c - 1;
              uVar135 = local_1a84;
            }
            lVar107 = local_1a90;
            lVar128 = lVar128 + lVar133 * (int)(uVar135 * (int)local_1a38 - local_1a48) +
                                CONCAT44(iStack_19cc,iStack_19d0) *
                                (long)(int)(uVar122 * local_1a2c - local_1a44);
            lVar131 = lVar131 + lVar121 * (int)uVar135 + local_19c0 * (ulong)uVar122;
            uStack_1a18 = CONCAT44(uVar124,(undefined4)uStack_1a18);
            if ((int)local_198c < (int)local_19f8) {
              if ((int)uVar135 <= (int)(uVar124 - 8)) {
                do {
                  local_1ab0 = auStack_1968;
                  (*pcVar109)(lVar128,uVar122,uVar125,param_7,param_9,lVar131,&iStack_19d0,
                              &local_1a10);
                  uVar135 = uVar135 + 8;
                  lVar128 = lVar128 + local_19c8 * lVar107;
                  lVar131 = lVar131 + local_19b8 * 8;
                } while ((int)uVar135 <= (int)(uVar124 - 8));
                lVar133 = local_19c8;
                lVar121 = local_19b8;
                lVar136 = local_1a28;
                uVar124 = uStack_1a18._4_4_;
              }
            }
            if ((int)local_198c < (int)uStack_19e8) {
              if ((int)uVar135 <= (int)(uVar124 - 4)) {
                do {
                  local_1ab0 = auStack_1968;
                  (*pcVar109)(lVar128,uVar122,uVar125,param_7,param_9,lVar131,&iStack_19d0,
                              &local_1a00);
                  uVar135 = uVar135 + 4;
                  lVar128 = lVar128 + local_19c8 * lVar136;
                  lVar131 = lVar131 + local_19b8 * 4;
                } while ((int)uVar135 <= (int)(uVar124 - 4));
                lVar133 = local_19c8;
                lVar121 = local_19b8;
                uVar124 = uStack_1a18._4_4_;
              }
            }
            lVar82 = local_1a78;
            lVar107 = local_1a70;
            lVar136 = local_1a28;
            uVar35 = uStack_1a18;
            while( true ) {
              local_1a70 = lVar107;
              local_1a28 = lVar136;
              uStack_1a18 = uVar35;
              if ((int)(uVar124 - 2) < (int)uVar135) break;
              local_1ab0 = auStack_1968;
              (*pcVar109)(lVar128,uVar122,uVar125,param_7,param_9,lVar131,&iStack_19d0,&local_19f0);
              lVar128 = lVar128 + local_19c8 * lVar82;
              lVar131 = lVar131 + local_19b8 * 2;
              uVar135 = uVar135 + 2;
              lVar133 = local_19c8;
              lVar121 = local_19b8;
              lVar107 = local_1a70;
              lVar136 = local_1a28;
              uVar35 = uStack_1a18;
            }
            uStack_1a18._4_4_ = (uint)((ulong)uVar35 >> 0x20);
            if ((int)uVar135 < (int)uStack_1a18._4_4_) {
              iVar99 = uStack_1a18._4_4_ - uVar135;
              do {
                local_1ab0 = auStack_1968;
                (*pcVar109)(lVar128,uVar122,uVar125,param_7,param_9,lVar131,&iStack_19d0,&local_19e0
                           );
                iVar99 = iVar99 + -1;
                lVar128 = lVar128 + local_19c8 * lVar107;
                lVar131 = lVar131 + local_19b8;
                lVar133 = local_19c8;
                lVar121 = local_19b8;
                uVar35 = uStack_1a18;
              } while (iVar99 != 0);
            }
            uStack_1a18 = uVar35;
            lVar107 = local_1a20 + 1;
          } while (local_1a3c != (uint)lVar107);
LAB_002d34cc:
          if ((long *)*(long *)(local_1a98 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
    }
  }
  local_2070 = auStack_2060;
  puVar104 = (uint *)(param_4 + 3);
  iVar99 = *param_4;
  puVar117 = *(uint **)(param_4 + 2);
  puVar134 = param_10 + 2;
  puVar119 = *(uint **)puVar134;
  lVar133 = *(long *)(param_6 + 2);
  sVar15 = *(short *)(param_3 + 2);
  sVar18 = *(short *)(param_3 + 4);
  puVar118 = puVar117 + 2;
  if (iVar99 < 6) {
    puVar118 = (uint *)(param_4 + 4);
  }
  iVar97 = (int)*(short *)(param_3 + 0xc);
  puVar6 = puVar117 + 1;
  if (iVar99 < 6) {
    puVar6 = puVar104;
  }
  puVar7 = puVar119 + 2;
  puVar79 = puVar119 + 1;
  puVar80 = puVar119 + 3;
  if ((int)*param_10 < 6) {
    puVar7 = param_10 + 4;
    puVar79 = param_10 + 3;
    puVar80 = param_10 + 5;
  }
  uVar135 = *puVar7;
  sVar19 = *(short *)(param_3 + 10);
  iVar95 = (int)*(short *)(param_3 + 0x12);
  if ((int)*param_10 < 6) {
    puVar119 = puVar134;
  }
  piVar101 = (int *)(lVar133 + 8);
  puVar7 = (uint *)(lVar133 + 0xc);
  puVar81 = (uint *)(lVar133 + 4);
  if (*param_6 < 6) {
    piVar101 = param_6 + 4;
    puVar7 = (uint *)(param_6 + 5);
    puVar81 = (uint *)(param_6 + 3);
  }
  puVar8 = puVar117;
  if (iVar99 < 6) {
    puVar8 = (uint *)(param_4 + 2);
  }
  puVar117 = puVar117 + 3;
  if (iVar99 < 6) {
    puVar117 = (uint *)(param_4 + 5);
  }
  uVar124 = *puVar119;
  if ((int)*puVar8 <= (int)*puVar119) {
    uVar124 = *puVar8;
  }
  uVar112 = *(undefined4 *)(param_3 + 0x14);
  uVar125 = *puVar80;
  if ((int)*puVar7 <= (int)*puVar80) {
    uVar125 = *puVar7;
  }
  uVar10 = *(undefined4 *)(param_3 + 0x18);
  iVar98 = *(int *)(param_3 + 0x1c);
  uVar108 = *puVar81;
  uVar11 = *puVar6;
  iVar96 = *(int *)(param_3 + 0x28);
  iVar123 = *(int *)(param_3 + 0x2c);
  iVar115 = (int)*(short *)(param_3 + 0x10);
  iVar91 = *piVar101;
  iVar110 = *(int *)(param_3 + 0x20);
  uVar122 = *(uint *)(param_3 + 0x24);
  sVar20 = *(short *)(param_3 + 0xe);
  uVar12 = *puVar118;
  uVar13 = *puVar79;
  uVar14 = *puVar117;
  iVar99 = 1 << (ulong)(uVar122 & 0x1f);
  if ((int)uVar122 < 1) {
    iVar99 = 1;
  }
  local_68 = param_9;
  if ((int)uVar125 < 0x801) {
    local_2210 = (undefined1 *)0x0;
    uVar9 = 0x800;
  }
  else {
    local_2210 = (undefined1 *)thunk_FUN_004855e0((ulong)uVar125 << 2);
    local_2070 = local_2210;
    uVar9 = uVar125;
  }
  pcVar109 = FUN_002db410;
  pcVar105 = (code *)&LAB_002dd704;
  pcVar90 = (code *)&LAB_002dd474;
  bVar83 = sVar19 != 1;
  bVar84 = uVar14 != 1;
  bVar85 = iVar95 != 2;
  if (bVar85) {
    pcVar105 = (code *)0x0;
  }
  if (bVar85 || (bVar83 || bVar84)) {
    pcVar109 = (code *)0x0;
  }
  bVar86 = uVar14 != 2;
  pcVar93 = (code *)&LAB_002db5cc;
  if (bVar85 || (bVar83 || bVar86)) {
    pcVar93 = pcVar109;
  }
  bVar87 = uVar14 != 4;
  pcVar109 = (code *)&LAB_002db7a4;
  if (bVar85 || (bVar87 || (bVar83 || pcVar93 != (code *)0x0))) {
    pcVar109 = pcVar93;
  }
  pcVar93 = (code *)&LAB_002db97c;
  if (iVar95 != 4 || (bVar84 || (bVar83 || pcVar109 != (code *)0x0))) {
    pcVar93 = pcVar109;
  }
  bVar88 = iVar95 != 1;
  if (bVar88) {
    pcVar90 = (code *)0x0;
  }
  pcVar109 = (code *)&LAB_002dba88;
  if (bVar88 || (bVar87 || (bVar83 || pcVar93 != (code *)0x0))) {
    pcVar109 = pcVar93;
  }
  pcVar93 = (code *)&LAB_002dbc68;
  if (iVar95 != 4 || (bVar87 || (bVar83 || pcVar109 != (code *)0x0))) {
    pcVar93 = pcVar109;
  }
  bVar89 = uVar14 != 8;
  pcVar109 = (code *)&LAB_002dbd74;
  if (bVar88 || (bVar89 || (bVar83 || pcVar93 != (code *)0x0))) {
    pcVar109 = pcVar93;
  }
  pcVar93 = (code *)&LAB_002dbf44;
  if (iVar95 != 8 || (bVar86 || (bVar83 || pcVar109 != (code *)0x0))) {
    pcVar93 = pcVar109;
  }
  pcVar109 = (code *)&LAB_002dc16c;
  if (bVar88 || (bVar86 || (bVar83 || pcVar93 != (code *)0x0))) {
    pcVar109 = pcVar93;
  }
  pcVar92 = (code *)&LAB_002dc54c;
  pcVar93 = (code *)&LAB_002dc3fc;
  if (bVar88 || (uVar14 != 0xc || (bVar83 || pcVar109 != (code *)0x0))) {
    pcVar93 = pcVar109;
  }
  pcVar109 = (code *)&LAB_002dc6e4;
  if (bVar85 || bVar89) {
    pcVar92 = (code *)0x0;
  }
  if (pcVar93 != (code *)0x0) {
    pcVar92 = pcVar93;
  }
  pcVar93 = (code *)&LAB_002dc88c;
  if (bVar88 || uVar14 != 0x10) {
    pcVar109 = (code *)0x0;
  }
  if (pcVar92 != (code *)0x0) {
    pcVar109 = pcVar92;
  }
  pcVar92 = (code *)&LAB_002dca24;
  if (iVar95 != 0x10 || bVar84) {
    pcVar93 = (code *)0x0;
  }
  if (pcVar109 != (code *)0x0) {
    pcVar93 = pcVar109;
  }
  pcVar109 = (code *)&LAB_002dcbd4;
  if (iVar95 != 0x14 || bVar84) {
    pcVar92 = (code *)0x0;
  }
  if (pcVar93 != (code *)0x0) {
    pcVar92 = pcVar93;
  }
  pcVar93 = (code *)&LAB_002dcd98;
  pcVar94 = (code *)&LAB_002dcf1c;
  if (iVar95 != 0x20 || bVar84) {
    pcVar109 = (code *)0x0;
  }
  if (pcVar92 != (code *)0x0) {
    pcVar109 = pcVar92;
  }
  pcVar92 = (code *)&LAB_002dd09c;
  if (iVar95 != 8 || bVar84) {
    pcVar93 = (code *)0x0;
  }
  if (pcVar109 != (code *)0x0) {
    pcVar93 = pcVar109;
  }
  pcVar109 = (code *)&LAB_002dd294;
  if (bVar88 || bVar89) {
    pcVar94 = (code *)0x0;
  }
  if (pcVar93 != (code *)0x0) {
    pcVar94 = pcVar93;
  }
  if (bVar88 || bVar86) {
    pcVar92 = (code *)0x0;
  }
  if (pcVar94 != (code *)0x0) {
    pcVar92 = pcVar94;
  }
  if (bVar88 || bVar87) {
    pcVar109 = (code *)0x0;
  }
  pcVar93 = (code *)&LAB_002dd988;
  if (pcVar92 != (code *)0x0) {
    pcVar109 = pcVar92;
  }
  if (pcVar109 != (code *)0x0) {
    pcVar90 = pcVar109;
  }
  if (pcVar90 != (code *)0x0) {
    pcVar105 = pcVar90;
  }
  if (iVar95 != 3) {
    pcVar93 = (code *)0x0;
  }
  if (pcVar105 != (code *)0x0) {
    pcVar93 = pcVar105;
  }
  pcVar109 = FUN_002ddc68;
  if (pcVar93 != (code *)0x0) {
    pcVar109 = pcVar93;
  }
  if (*param_4 < 6) {
    iVar23 = param_4[4] * param_4[5];
  }
  else {
    lVar133 = *(long *)(param_4 + 2);
    puVar104 = (uint *)(lVar133 + 4);
    iVar23 = *(int *)(lVar133 + 8) * *(int *)(lVar133 + 0xc);
  }
  piVar101 = (int *)(*(long *)(param_6 + 2) + 8);
  puVar118 = (uint *)(*(long *)(param_6 + 2) + 0xc);
  if (*param_6 < 6) {
    piVar101 = param_6 + 4;
    puVar118 = (uint *)(param_6 + 5);
  }
  if (param_15 == 1) {
    iVar127 = uVar135 * uVar125 * param_13;
    local_21b4 = param_14;
    local_21e4 = param_13;
joined_r0x002d3a98:
    param_13 = 0;
    if ((int)uVar124 < 1) goto LAB_002d42f8;
  }
  else {
    local_21b4 = uVar13;
    if (param_15 != 0) {
      iVar127 = 0;
      local_21e4 = 0;
      goto joined_r0x002d3a98;
    }
    uVar124 = *param_10;
    uVar100 = (ulong)uVar124;
    puVar119 = *(uint **)(param_10 + 2);
    if ((int)uVar124 < 6) {
      puVar119 = puVar134;
    }
    if ((int)uVar124 < 1) {
      iVar127 = 1;
    }
    else {
      if (uVar124 == 1) {
        uVar114 = 0;
        iVar127 = 1;
      }
      else {
        uVar120 = 0;
        uVar114 = uVar100 & 0xfffffffe;
        iVar116 = 1;
        iVar127 = 1;
        do {
          if (uVar120 == 0) {
            uVar124 = 1;
          }
          else {
            uVar124 = puVar119[uVar120];
          }
          lVar133 = uVar120 + 1;
          uVar120 = uVar120 + 2;
          iVar116 = uVar124 * iVar116;
          iVar127 = puVar119[lVar133] * iVar127;
        } while (uVar114 != uVar120);
        iVar127 = iVar127 * iVar116;
        if (uVar114 == uVar100) goto LAB_002d3b60;
      }
      do {
        while (uVar114 != 0) {
          puVar117 = puVar119 + uVar114;
          uVar114 = uVar114 + 1;
          iVar127 = *puVar117 * iVar127;
          if (uVar100 == uVar114) goto LAB_002d3b60;
        }
        uVar114 = 1;
      } while (uVar100 != 1);
    }
LAB_002d3b60:
    local_21e4 = 0;
    iVar127 = iVar127 * param_13;
    uVar124 = param_14;
    if ((int)param_14 <= (int)param_13) goto LAB_002d42f8;
  }
  uVar21 = *puVar104;
  lVar133 = (long)(int)param_13;
  uVar22 = *puVar118;
  iVar116 = *piVar101;
  iVar25 = 0;
  if (uVar125 != 0) {
    iVar25 = (int)uVar9 / (int)uVar125;
  }
  uVar9 = 0;
  if ((int)uVar122 < 1) {
    uVar9 = -uVar122;
  }
  uVar24 = ~(uint)(-1L << ((ulong)uVar9 & 0x3f));
  uVar190 = (undefined1)uVar122;
  uVar191 = (undefined1)(uVar122 >> 8);
  uVar192 = (undefined1)(uVar122 >> 0x10);
  bVar193 = (byte)(uVar122 >> 0x18);
  puVar130 = (undefined8 *)(param_11 + iVar127);
  uVar35 = CONCAT44(iVar96,iVar96);
  uVar51 = CONCAT44(iVar110,iVar110);
  uVar36 = CONCAT44(iVar123,iVar123);
  uVar66 = CONCAT17(bVar193,CONCAT16(uVar192,CONCAT15(uVar191,CONCAT14(uVar190,uVar122))));
  do {
    if ((int)local_21e4 < (int)local_21b4) {
      iVar127 = local_21e4 * iVar97 - (int)sVar18;
      uVar113 = local_21e4;
      do {
        uVar103 = uVar113 * iVar97 - (int)sVar18;
        uVar26 = 0;
        if (iVar115 != 0) {
          uVar26 = (int)((iVar115 + uVar11 + -1) - uVar103) / iVar115;
        }
        if ((int)uVar108 <= (int)uVar26) {
          uVar26 = uVar108;
        }
        if (0 < (int)uVar135) {
          uVar27 = 0;
          if (iVar115 != 0) {
            uVar27 = (int)(~uVar103 + iVar115) / iVar115;
          }
          uVar27 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
          uVar103 = 0;
          do {
            uVar3 = uVar103 + iVar25;
            uVar102 = uVar3;
            if ((int)uVar135 <= (int)uVar3) {
              uVar102 = uVar135;
            }
            FUN_002dddd0(uVar102 - uVar103,uVar125,param_9,local_2070);
            lVar107 = (ulong)uVar26 - (ulong)uVar27;
            lVar121 = param_7 + (long)iVar116 * (long)(int)uVar22 * (ulong)uVar27;
            iVar132 = iVar23 * (iVar127 + iVar115 * uVar27);
            if ((int)uVar27 < (int)uVar26) {
              do {
                (*pcVar109)((int)sVar19,(int)sVar20,uVar14,uVar12,
                            param_5 + lVar133 * (long)(int)uVar21 * (long)iVar23 + (long)iVar132,
                            uVar112,(int)sVar15,iVar95,iVar91,lVar121,(short)uVar10,uVar103,uVar102,
                            uVar125,local_2070);
                lVar121 = lVar121 + (long)iVar116 * (long)(int)uVar22;
                lVar107 = lVar107 + -1;
                iVar132 = iVar132 + iVar23 * iVar115;
              } while (lVar107 != 0);
            }
            auVar155._8_4_ = iVar96;
            auVar155._0_8_ = uVar35;
            auVar157._8_4_ = iVar96;
            auVar157._0_8_ = uVar35;
            auVar165._8_4_ = iVar96;
            auVar165._0_8_ = uVar35;
            auVar147._8_4_ = iVar96;
            auVar147._0_8_ = uVar35;
            auVar150._8_4_ = iVar96;
            auVar150._0_8_ = uVar35;
            auVar151._8_4_ = iVar96;
            auVar151._0_8_ = uVar35;
            auVar182._8_4_ = iVar96;
            auVar182._0_8_ = uVar35;
            auVar173._8_4_ = iVar96;
            auVar173._0_8_ = uVar35;
            auVar160._8_4_ = iVar96;
            auVar160._0_8_ = uVar35;
            auVar139._8_4_ = iVar96;
            auVar139._0_8_ = uVar35;
            auVar184._8_4_ = iVar96;
            auVar184._0_8_ = uVar35;
            auVar176._8_4_ = iVar96;
            auVar176._0_8_ = uVar35;
            auVar162._8_4_ = iVar96;
            auVar162._0_8_ = uVar35;
            auVar167._8_4_ = iVar96;
            auVar167._0_8_ = uVar35;
            auVar53._8_4_ = iVar110;
            auVar53._0_8_ = uVar51;
            auVar52._8_4_ = iVar110;
            auVar52._0_8_ = uVar51;
            auVar57._8_4_ = iVar110;
            auVar57._0_8_ = uVar51;
            auVar56._8_4_ = iVar110;
            auVar56._0_8_ = uVar51;
            auVar55._8_4_ = iVar110;
            auVar55._0_8_ = uVar51;
            auVar54._8_4_ = iVar110;
            auVar54._0_8_ = uVar51;
            auVar65._8_4_ = iVar110;
            auVar65._0_8_ = uVar51;
            auVar64._8_4_ = iVar110;
            auVar64._0_8_ = uVar51;
            auVar63._8_4_ = iVar110;
            auVar63._0_8_ = uVar51;
            auVar62._8_4_ = iVar110;
            auVar62._0_8_ = uVar51;
            auVar61._8_4_ = iVar110;
            auVar61._0_8_ = uVar51;
            auVar60._8_4_ = iVar110;
            auVar60._0_8_ = uVar51;
            auVar59._8_4_ = iVar110;
            auVar59._0_8_ = uVar51;
            auVar58._8_4_ = iVar110;
            auVar58._0_8_ = uVar51;
            auVar38._8_4_ = iVar123;
            auVar38._0_8_ = uVar36;
            auVar37._8_4_ = iVar123;
            auVar37._0_8_ = uVar36;
            auVar42._8_4_ = iVar123;
            auVar42._0_8_ = uVar36;
            auVar41._8_4_ = iVar123;
            auVar41._0_8_ = uVar36;
            auVar40._8_4_ = iVar123;
            auVar40._0_8_ = uVar36;
            auVar39._8_4_ = iVar123;
            auVar39._0_8_ = uVar36;
            auVar50._8_4_ = iVar123;
            auVar50._0_8_ = uVar36;
            auVar49._8_4_ = iVar123;
            auVar49._0_8_ = uVar36;
            auVar48._8_4_ = iVar123;
            auVar48._0_8_ = uVar36;
            auVar47._8_4_ = iVar123;
            auVar47._0_8_ = uVar36;
            auVar46._8_4_ = iVar123;
            auVar46._0_8_ = uVar36;
            auVar45._8_4_ = iVar123;
            auVar45._0_8_ = uVar36;
            auVar44._8_4_ = iVar123;
            auVar44._0_8_ = uVar36;
            auVar43._8_4_ = iVar123;
            auVar43._0_8_ = uVar36;
            auVar67[8] = uVar190;
            auVar67._0_8_ = uVar66;
            auVar69[8] = uVar190;
            auVar69._0_8_ = uVar66;
            auVar68[8] = uVar190;
            auVar68._0_8_ = uVar66;
            auVar73[8] = uVar190;
            auVar73._0_8_ = uVar66;
            auVar72[8] = uVar190;
            auVar72._0_8_ = uVar66;
            auVar71[8] = uVar190;
            auVar71._0_8_ = uVar66;
            auVar70[8] = uVar190;
            auVar70._0_8_ = uVar66;
            iVar132 = (uVar102 - uVar103) * uVar125;
            if (iVar132 < 0x10) {
              uVar100 = 0;
              if (-1 < iVar132 + -8) goto LAB_002d405c;
            }
            else {
              uVar100 = 0;
              if ((int)uVar122 < 1) {
                pauVar106 = (undefined1 (*) [16])(local_2070 + 0x20);
                do {
                  auVar62._12_4_ = iVar110;
                  auVar167 = NEON_sqrdmulh(pauVar106[-2],auVar62,4);
                  bVar186 = auVar167[3] & bVar193;
                  bVar187 = auVar167[7] & bVar193;
                  bVar188 = auVar167[0xb] & bVar193;
                  bVar189 = auVar167[0xf] & bVar193;
                  auVar63._12_4_ = iVar110;
                  auVar162 = NEON_sqrdmulh(pauVar106[-1],auVar63,4);
                  iVar28 = (int)(char)bVar187 >> 7;
                  iVar33 = (int)(char)bVar188 >> 7;
                  iVar34 = (int)(char)bVar189 >> 7;
                  auVar29[3] = (char)bVar186 >> 7;
                  auVar29._0_3_ = (int3)((int)(char)bVar186 >> 7);
                  auVar29[4] = (char)iVar28;
                  auVar29[5] = (char)((uint)iVar28 >> 8);
                  auVar29[6] = (char)((uint)iVar28 >> 0x10);
                  auVar29[7] = (char)bVar187 >> 7;
                  auVar29[8] = (char)iVar33;
                  auVar29[9] = (char)((uint)iVar33 >> 8);
                  auVar29[10] = (char)((uint)iVar33 >> 0x10);
                  auVar29[0xb] = (char)bVar188 >> 7;
                  auVar29[0xc] = (char)iVar34;
                  auVar29[0xd] = (char)((uint)iVar34 >> 8);
                  auVar29[0xe] = (char)((uint)iVar34 >> 0x10);
                  auVar29[0xf] = (char)bVar189 >> 7;
                  auVar167 = NEON_sqadd(auVar167,auVar29,4);
                  bVar186 = auVar162[3] & bVar193;
                  bVar187 = auVar162[7] & bVar193;
                  bVar188 = auVar162[0xb] & bVar193;
                  bVar189 = auVar162[0xf] & bVar193;
                  auVar64._12_4_ = iVar110;
                  auVar176 = NEON_sqrdmulh(*pauVar106,auVar64,4);
                  iVar28 = (int)(char)bVar187 >> 7;
                  iVar33 = (int)(char)bVar188 >> 7;
                  iVar34 = (int)(char)bVar189 >> 7;
                  auVar30[3] = (char)bVar186 >> 7;
                  auVar30._0_3_ = (int3)((int)(char)bVar186 >> 7);
                  auVar30[4] = (char)iVar28;
                  auVar30[5] = (char)((uint)iVar28 >> 8);
                  auVar30[6] = (char)((uint)iVar28 >> 0x10);
                  auVar30[7] = (char)bVar187 >> 7;
                  auVar30[8] = (char)iVar33;
                  auVar30[9] = (char)((uint)iVar33 >> 8);
                  auVar30[10] = (char)((uint)iVar33 >> 0x10);
                  auVar30[0xb] = (char)bVar188 >> 7;
                  auVar30[0xc] = (char)iVar34;
                  auVar30[0xd] = (char)((uint)iVar34 >> 8);
                  auVar30[0xe] = (char)((uint)iVar34 >> 0x10);
                  auVar30[0xf] = (char)bVar189 >> 7;
                  auVar162 = NEON_sqadd(auVar162,auVar30,4);
                  bVar186 = auVar176[3] & bVar193;
                  bVar187 = auVar176[7] & bVar193;
                  bVar188 = auVar176[0xb] & bVar193;
                  bVar189 = auVar176[0xf] & bVar193;
                  auVar65._12_4_ = iVar110;
                  auVar184 = NEON_sqrdmulh(pauVar106[1],auVar65,4);
                  iVar28 = (int)(char)bVar187 >> 7;
                  iVar33 = (int)(char)bVar188 >> 7;
                  iVar34 = (int)(char)bVar189 >> 7;
                  auVar31[3] = (char)bVar186 >> 7;
                  auVar31._0_3_ = (int3)((int)(char)bVar186 >> 7);
                  auVar31[4] = (char)iVar28;
                  auVar31[5] = (char)((uint)iVar28 >> 8);
                  auVar31[6] = (char)((uint)iVar28 >> 0x10);
                  auVar31[7] = (char)bVar187 >> 7;
                  auVar31[8] = (char)iVar33;
                  auVar31[9] = (char)((uint)iVar33 >> 8);
                  auVar31[10] = (char)((uint)iVar33 >> 0x10);
                  auVar31[0xb] = (char)bVar188 >> 7;
                  auVar31[0xc] = (char)iVar34;
                  auVar31[0xd] = (char)((uint)iVar34 >> 8);
                  auVar31[0xe] = (char)((uint)iVar34 >> 0x10);
                  auVar31[0xf] = (char)bVar189 >> 7;
                  auVar176 = NEON_sqadd(auVar176,auVar31,4);
                  bVar186 = auVar184[3] & bVar193;
                  bVar187 = auVar184[7] & bVar193;
                  bVar188 = auVar184[0xb] & bVar193;
                  bVar189 = auVar184[0xf] & bVar193;
                  iVar28 = (int)(char)bVar187 >> 7;
                  iVar33 = (int)(char)bVar188 >> 7;
                  iVar34 = (int)(char)bVar189 >> 7;
                  auVar70[9] = uVar191;
                  auVar70[10] = uVar192;
                  auVar70[0xb] = bVar193;
                  auVar70[0xc] = uVar190;
                  auVar70[0xd] = uVar191;
                  auVar70[0xe] = uVar192;
                  auVar70[0xf] = bVar193;
                  auVar167 = NEON_srshl(auVar167,auVar70,4);
                  auVar32[3] = (char)bVar186 >> 7;
                  auVar32._0_3_ = (int3)((int)(char)bVar186 >> 7);
                  auVar32[4] = (char)iVar28;
                  auVar32[5] = (char)((uint)iVar28 >> 8);
                  auVar32[6] = (char)((uint)iVar28 >> 0x10);
                  auVar32[7] = (char)bVar187 >> 7;
                  auVar32[8] = (char)iVar33;
                  auVar32[9] = (char)((uint)iVar33 >> 8);
                  auVar32[10] = (char)((uint)iVar33 >> 0x10);
                  auVar32[0xb] = (char)bVar188 >> 7;
                  auVar32[0xc] = (char)iVar34;
                  auVar32[0xd] = (char)((uint)iVar34 >> 8);
                  auVar32[0xe] = (char)((uint)iVar34 >> 0x10);
                  auVar32[0xf] = (char)bVar189 >> 7;
                  auVar184 = NEON_sqadd(auVar184,auVar32,4);
                  auVar71[9] = uVar191;
                  auVar71[10] = uVar192;
                  auVar71[0xb] = bVar193;
                  auVar71[0xc] = uVar190;
                  auVar71[0xd] = uVar191;
                  auVar71[0xe] = uVar192;
                  auVar71[0xf] = bVar193;
                  auVar162 = NEON_srshl(auVar162,auVar71,4);
                  auVar72[9] = uVar191;
                  auVar72[10] = uVar192;
                  auVar72[0xb] = bVar193;
                  auVar72[0xc] = uVar190;
                  auVar72[0xd] = uVar191;
                  auVar72[0xe] = uVar192;
                  auVar72[0xf] = bVar193;
                  auVar176 = NEON_srshl(auVar176,auVar72,4);
                  auVar143._0_4_ = auVar167._0_4_ + iVar98;
                  auVar143._4_4_ = auVar167._4_4_ + iVar98;
                  auVar143._8_4_ = auVar167._8_4_ + iVar98;
                  auVar143._12_4_ = auVar167._12_4_ + iVar98;
                  auVar73[9] = uVar191;
                  auVar73[10] = uVar192;
                  auVar73[0xb] = bVar193;
                  auVar73[0xc] = uVar190;
                  auVar73[0xd] = uVar191;
                  auVar73[0xe] = uVar192;
                  auVar73[0xf] = bVar193;
                  auVar184 = NEON_srshl(auVar184,auVar73,4);
                  auVar163._0_4_ = auVar162._0_4_ + iVar98;
                  auVar163._4_4_ = auVar162._4_4_ + iVar98;
                  auVar163._8_4_ = auVar162._8_4_ + iVar98;
                  auVar163._12_4_ = auVar162._12_4_ + iVar98;
                  auVar177._0_4_ = auVar176._0_4_ + iVar98;
                  auVar177._4_4_ = auVar176._4_4_ + iVar98;
                  auVar177._8_4_ = auVar176._8_4_ + iVar98;
                  auVar177._12_4_ = auVar176._12_4_ + iVar98;
                  auVar139._12_4_ = iVar96;
                  auVar167 = NEON_smax(auVar143,auVar139,4);
                  auVar185._0_4_ = auVar184._0_4_ + iVar98;
                  auVar185._4_4_ = auVar184._4_4_ + iVar98;
                  auVar185._8_4_ = auVar184._8_4_ + iVar98;
                  auVar185._12_4_ = auVar184._12_4_ + iVar98;
                  auVar160._12_4_ = iVar96;
                  auVar162 = NEON_smax(auVar163,auVar160,4);
                  auVar173._12_4_ = iVar96;
                  auVar176 = NEON_smax(auVar177,auVar173,4);
                  auVar47._12_4_ = iVar123;
                  auVar167 = NEON_smin(auVar167,auVar47,4);
                  auVar182._12_4_ = iVar96;
                  auVar184 = NEON_smax(auVar185,auVar182,4);
                  auVar48._12_4_ = iVar123;
                  param_2 = NEON_smin(auVar162,auVar48,4);
                  auVar49._12_4_ = iVar123;
                  auVar162 = NEON_smin(auVar176,auVar49,4);
                  auVar144._8_8_ = auVar167._8_8_;
                  auVar144._0_8_ = NEON_sqxtn(auVar167._0_8_,auVar167,4);
                  auVar50._12_4_ = iVar123;
                  auVar176 = NEON_smin(auVar184,auVar50,4);
                  auVar178._8_8_ = auVar162._8_8_;
                  auVar178._0_8_ = NEON_sqxtn(auVar162._0_8_,auVar162,4);
                  auVar167 = NEON_sqxtn2(auVar144,param_2,4);
                  auVar162 = NEON_sqxtn2(auVar178,auVar176,4);
                  auVar145._8_8_ = auVar167._8_8_;
                  auVar145._0_8_ = NEON_sqxtun(auVar167._0_8_,auVar167,2);
                  auVar167 = NEON_sqxtun2(auVar145,auVar162,2);
                  ((undefined8 *)((long)puVar130 + uVar100))[1] = auVar167._8_8_;
                  *(undefined8 *)((long)puVar130 + uVar100) = auVar167._0_8_;
                  uVar100 = uVar100 + 0x10;
                  pauVar106 = pauVar106 + 4;
                } while ((long)uVar100 <= (long)(iVar132 + -0x10));
                puVar130 = (undefined8 *)((long)puVar130 + uVar100);
                if ((int)uVar100 <= iVar132 + -8) goto LAB_002d405c;
              }
              else {
                pauVar106 = (undefined1 (*) [16])(local_2070 + 0x20);
                do {
                  auVar138._0_4_ = *(int *)pauVar106[-2] * iVar99;
                  auVar138._4_4_ = *(int *)(pauVar106[-2] + 4) * iVar99;
                  auVar138._8_4_ = *(int *)(pauVar106[-2] + 8) * iVar99;
                  auVar138._12_4_ = *(int *)(pauVar106[-2] + 0xc) * iVar99;
                  auVar159._0_4_ = *(int *)pauVar106[-1] * iVar99;
                  auVar159._4_4_ = *(int *)(pauVar106[-1] + 4) * iVar99;
                  auVar159._8_4_ = *(int *)(pauVar106[-1] + 8) * iVar99;
                  auVar159._12_4_ = *(int *)(pauVar106[-1] + 0xc) * iVar99;
                  auVar172._0_4_ = *(int *)*pauVar106 * iVar99;
                  auVar172._4_4_ = *(int *)(*pauVar106 + 4) * iVar99;
                  auVar172._8_4_ = *(int *)(*pauVar106 + 8) * iVar99;
                  auVar172._12_4_ = *(int *)(*pauVar106 + 0xc) * iVar99;
                  auVar58._12_4_ = iVar110;
                  auVar139 = NEON_sqrdmulh(auVar138,auVar58,4);
                  auVar181._0_4_ = *(int *)pauVar106[1] * iVar99;
                  auVar181._4_4_ = *(int *)(pauVar106[1] + 4) * iVar99;
                  auVar181._8_4_ = *(int *)(pauVar106[1] + 8) * iVar99;
                  auVar181._12_4_ = *(int *)(pauVar106[1] + 0xc) * iVar99;
                  auVar59._12_4_ = iVar110;
                  auVar160 = NEON_sqrdmulh(auVar159,auVar59,4);
                  auVar60._12_4_ = iVar110;
                  auVar173 = NEON_sqrdmulh(auVar172,auVar60,4);
                  auVar140._0_4_ = auVar139._0_4_ + iVar98;
                  auVar140._4_4_ = auVar139._4_4_ + iVar98;
                  auVar140._8_4_ = auVar139._8_4_ + iVar98;
                  auVar140._12_4_ = auVar139._12_4_ + iVar98;
                  auVar61._12_4_ = iVar110;
                  auVar182 = NEON_sqrdmulh(auVar181,auVar61,4);
                  auVar161._0_4_ = auVar160._0_4_ + iVar98;
                  auVar161._4_4_ = auVar160._4_4_ + iVar98;
                  auVar161._8_4_ = auVar160._8_4_ + iVar98;
                  auVar161._12_4_ = auVar160._12_4_ + iVar98;
                  auVar174._0_4_ = auVar173._0_4_ + iVar98;
                  auVar174._4_4_ = auVar173._4_4_ + iVar98;
                  auVar174._8_4_ = auVar173._8_4_ + iVar98;
                  auVar174._12_4_ = auVar173._12_4_ + iVar98;
                  auVar167._12_4_ = iVar96;
                  auVar139 = NEON_smax(auVar140,auVar167,4);
                  auVar183._0_4_ = auVar182._0_4_ + iVar98;
                  auVar183._4_4_ = auVar182._4_4_ + iVar98;
                  auVar183._8_4_ = auVar182._8_4_ + iVar98;
                  auVar183._12_4_ = auVar182._12_4_ + iVar98;
                  auVar162._12_4_ = iVar96;
                  auVar160 = NEON_smax(auVar161,auVar162,4);
                  auVar176._12_4_ = iVar96;
                  auVar173 = NEON_smax(auVar174,auVar176,4);
                  auVar43._12_4_ = iVar123;
                  auVar139 = NEON_smin(auVar139,auVar43,4);
                  auVar184._12_4_ = iVar96;
                  auVar182 = NEON_smax(auVar183,auVar184,4);
                  auVar44._12_4_ = iVar123;
                  param_2 = NEON_smin(auVar160,auVar44,4);
                  auVar45._12_4_ = iVar123;
                  auVar160 = NEON_smin(auVar173,auVar45,4);
                  auVar141._8_8_ = auVar139._8_8_;
                  auVar141._0_8_ = NEON_sqxtn(auVar139._0_8_,auVar139,4);
                  auVar46._12_4_ = iVar123;
                  auVar173 = NEON_smin(auVar182,auVar46,4);
                  auVar175._8_8_ = auVar160._8_8_;
                  auVar175._0_8_ = NEON_sqxtn(auVar160._0_8_,auVar160,4);
                  auVar139 = NEON_sqxtn2(auVar141,param_2,4);
                  auVar160 = NEON_sqxtn2(auVar175,auVar173,4);
                  auVar142._8_8_ = auVar139._8_8_;
                  auVar142._0_8_ = NEON_sqxtun(auVar139._0_8_,auVar139,2);
                  auVar139 = NEON_sqxtun2(auVar142,auVar160,2);
                  ((undefined8 *)((long)puVar130 + uVar100))[1] = auVar139._8_8_;
                  *(undefined8 *)((long)puVar130 + uVar100) = auVar139._0_8_;
                  uVar100 = uVar100 + 0x10;
                  pauVar106 = pauVar106 + 4;
                } while ((long)uVar100 <= (long)(iVar132 + -0x10));
                puVar130 = (undefined8 *)((long)puVar130 + uVar100);
                if ((int)uVar100 <= iVar132 + -8) {
LAB_002d405c:
                  if ((int)uVar122 < 1) {
                    pauVar106 = (undefined1 (*) [16])
                                (local_2070 + (uVar100 & 0xffffffff) * 4 + 0x10);
                    puVar129 = puVar130;
                    do {
                      pauVar1 = pauVar106 + -1;
                      auVar151 = *pauVar106;
                      uVar103 = (int)uVar100 + 8;
                      uVar100 = (ulong)uVar103;
                      pauVar106 = pauVar106 + 2;
                      auVar56._12_4_ = iVar110;
                      auVar150 = NEON_sqrdmulh(*pauVar1,auVar56,4);
                      auVar57._12_4_ = iVar110;
                      auVar167 = NEON_sqrdmulh(auVar151,auVar57,4);
                      auVar179._0_4_ = (int)(char)(auVar150[3] & bVar193) >> 7;
                      auVar179._4_4_ = (int)(char)(auVar150[7] & bVar193) >> 7;
                      auVar179._8_4_ = (int)(char)(auVar150[0xb] & bVar193) >> 7;
                      auVar179._12_4_ = (int)(char)(auVar150[0xf] & bVar193) >> 7;
                      auVar151 = NEON_sqadd(auVar150,auVar179,4);
                      auVar180._0_4_ = (int)(char)(auVar167[3] & bVar193) >> 7;
                      auVar180._4_4_ = (int)(char)(auVar167[7] & bVar193) >> 7;
                      auVar180._8_4_ = (int)(char)(auVar167[0xb] & bVar193) >> 7;
                      auVar180._12_4_ = (int)(char)(auVar167[0xf] & bVar193) >> 7;
                      auVar150 = NEON_sqadd(auVar167,auVar180,4);
                      auVar68[9] = uVar191;
                      auVar68[10] = uVar192;
                      auVar68[0xb] = bVar193;
                      auVar68[0xc] = uVar190;
                      auVar68[0xd] = uVar191;
                      auVar68[0xe] = uVar192;
                      auVar68[0xf] = bVar193;
                      auVar151 = NEON_srshl(auVar151,auVar68,4);
                      auVar69[9] = uVar191;
                      auVar69[10] = uVar192;
                      auVar69[0xb] = bVar193;
                      auVar69[0xc] = uVar190;
                      auVar69[0xd] = uVar191;
                      auVar69[0xe] = uVar192;
                      auVar69[0xf] = bVar193;
                      auVar150 = NEON_srshl(auVar150,auVar69,4);
                      auVar152._0_4_ = auVar151._0_4_ + iVar98;
                      auVar152._4_4_ = auVar151._4_4_ + iVar98;
                      auVar152._8_4_ = auVar151._8_4_ + iVar98;
                      auVar152._12_4_ = auVar151._12_4_ + iVar98;
                      auVar168._0_4_ = auVar150._0_4_ + iVar98;
                      auVar168._4_4_ = auVar150._4_4_ + iVar98;
                      auVar168._8_4_ = auVar150._8_4_ + iVar98;
                      auVar168._12_4_ = auVar150._12_4_ + iVar98;
                      auVar147._12_4_ = iVar96;
                      auVar151 = NEON_smax(auVar152,auVar147,4);
                      auVar165._12_4_ = iVar96;
                      auVar150 = NEON_smax(auVar168,auVar165,4);
                      auVar41._12_4_ = iVar123;
                      auVar151 = NEON_smin(auVar151,auVar41,4);
                      auVar42._12_4_ = iVar123;
                      param_2 = NEON_smin(auVar150,auVar42,4);
                      auVar153._8_8_ = auVar151._8_8_;
                      auVar153._0_8_ = NEON_sqxtn(auVar151._0_8_,auVar151,4);
                      auVar151 = NEON_sqxtn2(auVar153,param_2,4);
                      uVar137 = NEON_sqxtun(auVar151._0_8_,auVar151,2);
                      puVar130 = puVar129 + 1;
                      *puVar129 = uVar137;
                      puVar129 = puVar130;
                    } while ((int)uVar103 <= iVar132 + -8);
                  }
                  else {
                    piVar101 = (int *)(local_2070 + (uVar100 & 0xffffffff) * 4 + 0x10);
                    puVar129 = puVar130;
                    do {
                      piVar4 = piVar101 + -4;
                      piVar5 = piVar101 + -3;
                      piVar78 = piVar101 + -2;
                      piVar74 = piVar101 + -1;
                      iVar28 = *piVar101;
                      piVar75 = piVar101 + 1;
                      piVar76 = piVar101 + 2;
                      piVar77 = piVar101 + 3;
                      uVar103 = (int)uVar100 + 8;
                      uVar100 = (ulong)uVar103;
                      piVar101 = piVar101 + 8;
                      auVar146._0_4_ = *piVar4 * iVar99;
                      auVar146._4_4_ = *piVar5 * iVar99;
                      auVar146._8_4_ = *piVar78 * iVar99;
                      auVar146._12_4_ = *piVar74 * iVar99;
                      auVar164._0_4_ = iVar28 * iVar99;
                      auVar164._4_4_ = *piVar75 * iVar99;
                      auVar164._8_4_ = *piVar76 * iVar99;
                      auVar164._12_4_ = *piVar77 * iVar99;
                      auVar54._12_4_ = iVar110;
                      auVar147 = NEON_sqrdmulh(auVar146,auVar54,4);
                      auVar55._12_4_ = iVar110;
                      auVar165 = NEON_sqrdmulh(auVar164,auVar55,4);
                      auVar148._0_4_ = auVar147._0_4_ + iVar98;
                      auVar148._4_4_ = auVar147._4_4_ + iVar98;
                      auVar148._8_4_ = auVar147._8_4_ + iVar98;
                      auVar148._12_4_ = auVar147._12_4_ + iVar98;
                      auVar166._0_4_ = auVar165._0_4_ + iVar98;
                      auVar166._4_4_ = auVar165._4_4_ + iVar98;
                      auVar166._8_4_ = auVar165._8_4_ + iVar98;
                      auVar166._12_4_ = auVar165._12_4_ + iVar98;
                      auVar151._12_4_ = iVar96;
                      auVar147 = NEON_smax(auVar148,auVar151,4);
                      auVar150._12_4_ = iVar96;
                      auVar165 = NEON_smax(auVar166,auVar150,4);
                      auVar39._12_4_ = iVar123;
                      auVar147 = NEON_smin(auVar147,auVar39,4);
                      auVar40._12_4_ = iVar123;
                      param_2 = NEON_smin(auVar165,auVar40,4);
                      auVar149._8_8_ = auVar147._8_8_;
                      auVar149._0_8_ = NEON_sqxtn(auVar147._0_8_,auVar147,4);
                      auVar147 = NEON_sqxtn2(auVar149,param_2,4);
                      uVar137 = NEON_sqxtun(auVar147._0_8_,auVar147,2);
                      puVar130 = puVar129 + 1;
                      *puVar129 = uVar137;
                      puVar129 = puVar130;
                    } while ((int)uVar103 <= iVar132 + -8);
                  }
                }
              }
            }
            iVar28 = iVar132 + -4;
            if ((int)uVar100 <= iVar28) {
              pauVar106 = (undefined1 (*) [16])(local_2070 + (uVar100 & 0xffffffff) * 4);
              if ((int)uVar122 < 1) {
                do {
                  uVar103 = (int)uVar100 + 4;
                  uVar100 = (ulong)uVar103;
                  auVar53._12_4_ = iVar110;
                  auVar157 = NEON_sqrdmulh(*pauVar106,auVar53,4);
                  auVar170._0_8_ =
                       CONCAT44((int)(char)(auVar157[7] & bVar193) >> 7,
                                (int)(char)(auVar157[3] & bVar193) >> 7);
                  auVar170._8_4_ = (int)(char)(auVar157[0xb] & bVar193) >> 7;
                  auVar170._12_4_ = (int)(char)(auVar157[0xf] & bVar193) >> 7;
                  auVar157 = NEON_sqadd(auVar157,auVar170,4);
                  auVar67[9] = uVar191;
                  auVar67[10] = uVar192;
                  auVar67[0xb] = bVar193;
                  auVar67[0xc] = uVar190;
                  auVar67[0xd] = uVar191;
                  auVar67[0xe] = uVar192;
                  auVar67[0xf] = bVar193;
                  auVar157 = NEON_srshl(auVar157,auVar67,4);
                  auVar158._0_4_ = auVar157._0_4_ + iVar98;
                  auVar158._4_4_ = auVar157._4_4_ + iVar98;
                  auVar158._8_4_ = auVar157._8_4_ + iVar98;
                  auVar158._12_4_ = auVar157._12_4_ + iVar98;
                  auVar155._12_4_ = iVar96;
                  auVar157 = NEON_smax(auVar158,auVar155,4);
                  auVar38._12_4_ = iVar123;
                  auVar157 = NEON_smin(auVar157,auVar38,4);
                  auVar171._8_8_ = auVar170._8_8_;
                  auVar171._0_8_ = NEON_sqxtn(auVar170._0_8_,auVar157,4);
                  param_2 = NEON_sqxtn2(auVar171,auVar157,4);
                  uVar137 = NEON_sqxtun(auVar157._0_8_,param_2,2);
                  *(char *)puVar130 = (char)uVar137;
                  *(char *)((long)puVar130 + 1) = (char)((ulong)uVar137 >> 8);
                  *(char *)((long)puVar130 + 2) = (char)((ulong)uVar137 >> 0x10);
                  puVar2 = (undefined1 *)((long)puVar130 + 3);
                  puVar130 = (undefined8 *)((long)puVar130 + 4);
                  *puVar2 = (char)((ulong)uVar137 >> 0x18);
                  pauVar106 = pauVar106 + 1;
                } while ((int)uVar103 <= iVar28);
              }
              else {
                do {
                  uVar103 = (int)uVar100 + 4;
                  uVar100 = (ulong)uVar103;
                  auVar154._0_4_ = *(int *)*pauVar106 * iVar99;
                  auVar154._4_4_ = *(int *)(*pauVar106 + 4) * iVar99;
                  auVar154._8_4_ = *(int *)(*pauVar106 + 8) * iVar99;
                  auVar154._12_4_ = *(int *)(*pauVar106 + 0xc) * iVar99;
                  auVar52._12_4_ = iVar110;
                  auVar155 = NEON_sqrdmulh(auVar154,auVar52,4);
                  auVar156._0_4_ = auVar155._0_4_ + iVar98;
                  auVar156._4_4_ = auVar155._4_4_ + iVar98;
                  auVar156._8_4_ = auVar155._8_4_ + iVar98;
                  auVar156._12_4_ = auVar155._12_4_ + iVar98;
                  auVar157._12_4_ = iVar96;
                  auVar155 = NEON_smax(auVar156,auVar157,4);
                  auVar37._12_4_ = iVar123;
                  auVar155 = NEON_smin(auVar155,auVar37,4);
                  auVar169._8_8_ = param_2._8_8_;
                  auVar169._0_8_ = NEON_sqxtn(param_2._0_8_,auVar155,4);
                  param_2 = NEON_sqxtn2(auVar169,auVar155,4);
                  uVar137 = NEON_sqxtun(auVar155._0_8_,param_2,2);
                  *(char *)puVar130 = (char)uVar137;
                  *(char *)((long)puVar130 + 1) = (char)((ulong)uVar137 >> 8);
                  *(char *)((long)puVar130 + 2) = (char)((ulong)uVar137 >> 0x10);
                  puVar2 = (undefined1 *)((long)puVar130 + 3);
                  puVar130 = (undefined8 *)((long)puVar130 + 4);
                  *puVar2 = (char)((ulong)uVar137 >> 0x18);
                  pauVar106 = pauVar106 + 1;
                } while ((int)uVar103 <= iVar28);
              }
            }
            if ((int)uVar100 < iVar132) {
              piVar101 = (int *)(local_2070 + (uVar100 & 0xffffffff) * 4);
              puVar129 = puVar130;
              if (iVar110 == -0x80000000) {
                do {
                  if ((int)((long)*piVar101 * (long)iVar99) == -0x80000000) {
                    uVar103 = 0x7fffffff;
                  }
                  else {
                    lVar107 = (long)*piVar101 * (long)iVar99 * -0x80000000;
                    lVar121 = 0x40000000;
                    if (lVar107 < 0) {
                      lVar121 = -0x3fffffff;
                    }
                    uVar120 = lVar121 + lVar107;
                    uVar114 = uVar120 + 0x7fffffff;
                    if (-1 < (long)uVar120) {
                      uVar114 = uVar120;
                    }
                    uVar103 = (uint)(uVar114 >> 0x1f);
                  }
                  iVar28 = ((int)uVar103 >> (uVar9 & 0x1f)) + iVar98;
                  if (((int)uVar24 >> 1) - ((int)uVar103 >> 0x1f) < (int)(uVar103 & uVar24)) {
                    iVar28 = iVar28 + 1;
                  }
                  iVar33 = iVar96;
                  if (iVar96 <= iVar28) {
                    iVar33 = iVar28;
                  }
                  uVar103 = (int)uVar100 + 1;
                  uVar100 = (ulong)uVar103;
                  iVar28 = iVar123;
                  if (iVar33 <= iVar123) {
                    iVar28 = iVar33;
                  }
                  puVar130 = (undefined8 *)((long)puVar129 + 1);
                  *(char *)puVar129 = (char)iVar28;
                  piVar101 = piVar101 + 1;
                  puVar129 = puVar130;
                } while ((int)uVar103 < iVar132);
              }
              else {
                do {
                  uVar103 = (int)uVar100 + 1;
                  uVar100 = (ulong)uVar103;
                  lVar121 = (long)iVar110;
                  if ((int)((long)*piVar101 * (long)iVar99) != iVar110) {
                    lVar121 = (long)*piVar101 * (long)iVar99;
                  }
                  lVar121 = lVar121 * iVar110;
                  lVar107 = 0x40000000;
                  if (lVar121 < 0) {
                    lVar107 = -0x3fffffff;
                  }
                  uVar120 = lVar107 + lVar121;
                  uVar114 = uVar120 + 0x7fffffff;
                  if (-1 < (long)uVar120) {
                    uVar114 = uVar120;
                  }
                  uVar102 = (uint)(uVar114 >> 0x1f);
                  iVar28 = ((int)uVar102 >> (uVar9 & 0x1f)) + iVar98;
                  if (((int)uVar24 >> 1) - ((int)uVar102 >> 0x1f) < (int)(uVar102 & uVar24)) {
                    iVar28 = iVar28 + 1;
                  }
                  iVar33 = iVar96;
                  if (iVar96 <= iVar28) {
                    iVar33 = iVar28;
                  }
                  iVar28 = iVar123;
                  if (iVar33 <= iVar123) {
                    iVar28 = iVar33;
                  }
                  puVar130 = (undefined8 *)((long)puVar129 + 1);
                  *(char *)puVar129 = (char)iVar28;
                  piVar101 = piVar101 + 1;
                  puVar129 = puVar130;
                } while ((int)uVar103 < iVar132);
              }
            }
            uVar103 = uVar3;
          } while ((int)uVar3 < (int)uVar135);
        }
        uVar113 = uVar113 + 1;
        iVar127 = iVar127 + iVar97;
      } while (uVar113 != local_21b4);
    }
    lVar133 = lVar133 + 1;
    puVar130 = (undefined8 *)
               ((long)puVar130 +
               (long)(int)(uVar135 * uVar125 * ((uVar13 - local_21b4) + local_21e4)));
  } while (uVar124 != (uint)lVar133);
LAB_002d42f8:
  if (local_2210 != (undefined1 *)0x0) {
    free(local_2210);
  }
  return;
}

