// rea decompile_all
// name: FUN_00315ac0
// address: 0x315ac0
// body: available
// range: 0x315ac0-0x31715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x317138 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31713c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317140 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317144 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317148 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31714c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317150 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317154 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x317158 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit a
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00315ac0(undefined4 *param_1,int *param_2,long param_3,int *param_4,long param_5,
                 int *param_6,undefined8 param_7,int *param_8,undefined8 param_9,int *param_10,
                 long param_11,int *param_12,long param_13,int *param_14,byte *param_15,
                 int *param_16,void *param_17,int *param_18,long param_19,undefined8 param_20)

{
  int *piVar1;
  undefined8 *******pppppppuVar2;
  uint *puVar3;
  undefined8 *******pppppppuVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  long lVar12;
  undefined1 auVar13 [16];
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
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  int *piVar70;
  uint uVar71;
  undefined2 uVar72;
  short sVar73;
  short sVar74;
  short sVar75;
  short sVar76;
  undefined8 *******pppppppuVar77;
  byte *pbVar78;
  long lVar79;
  int iVar80;
  uint uVar81;
  int *piVar82;
  long lVar83;
  ulong uVar84;
  long lVar85;
  long lVar86;
  int iVar87;
  ulong uVar88;
  uint *puVar89;
  int *piVar90;
  int iVar91;
  undefined8 *puVar92;
  int iVar93;
  ulong uVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  uint uVar98;
  long lVar99;
  void *pvVar100;
  long lVar101;
  undefined8 uVar104;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  short sVar114;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  short sVar126;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar127 [16];
  short sVar128;
  undefined1 auVar129 [12];
  undefined1 auVar130 [14];
  short sVar141;
  short sVar143;
  short sVar145;
  short sVar147;
  short sVar149;
  short sVar151;
  short sVar153;
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  byte bVar140;
  undefined1 uVar142;
  undefined1 uVar144;
  undefined1 uVar146;
  byte bVar148;
  byte bVar150;
  byte bVar152;
  byte bVar154;
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  short sVar155;
  short sVar159;
  short sVar160;
  short sVar161;
  short sVar162;
  short sVar163;
  ushort uVar164;
  short sVar165;
  ushort uVar166;
  short sVar167;
  ushort uVar168;
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  short sVar169;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  short sVar184;
  short sVar185;
  short sVar186;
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
  short sVar187;
  undefined1 auVar188 [12];
  undefined1 auVar192 [14];
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  ushort uVar216;
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar189 [12];
  undefined1 auVar193 [14];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar190 [12];
  undefined1 auVar194 [14];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar191 [12];
  undefined1 auVar195 [14];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  ushort uVar217;
  undefined1 auVar218 [12];
  undefined1 auVar220 [14];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar219 [12];
  undefined1 auVar221 [14];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  ushort uVar232;
  undefined1 auVar233 [12];
  undefined1 auVar234 [14];
  byte bVar246;
  undefined1 uVar247;
  undefined1 uVar248;
  undefined1 uVar249;
  byte bVar250;
  byte bVar251;
  byte bVar252;
  byte bVar253;
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  ushort uVar254;
  undefined1 auVar255 [12];
  undefined1 auVar256 [14];
  byte bVar269;
  undefined1 uVar270;
  undefined1 uVar271;
  undefined1 uVar272;
  byte bVar273;
  byte bVar274;
  byte bVar275;
  byte bVar276;
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  ushort uVar277;
  undefined1 auVar278 [12];
  undefined1 auVar279 [14];
  undefined1 uVar284;
  undefined1 uVar285;
  undefined1 uVar286;
  byte bVar287;
  undefined1 auVar280 [16];
  byte bVar283;
  byte bVar288;
  byte bVar289;
  byte bVar290;
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar291 [12];
  undefined1 auVar292 [14];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  undefined1 auVar296 [16];
  undefined1 auVar297 [16];
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar301 [16];
  undefined1 auVar302 [12];
  undefined1 auVar303 [14];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  undefined1 auVar308 [16];
  undefined1 auVar309 [12];
  undefined1 auVar310 [14];
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
  undefined1 auVar314 [16];
  undefined1 auVar315 [16];
  undefined1 auVar316 [12];
  undefined1 auVar317 [14];
  undefined1 auVar318 [16];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  undefined1 auVar323 [12];
  undefined1 auVar335 [14];
  undefined1 auVar347 [16];
  undefined1 auVar348 [16];
  undefined1 auVar349 [16];
  undefined1 auVar350 [16];
  undefined1 auVar351 [16];
  undefined1 auVar352 [16];
  undefined1 auVar324 [12];
  undefined1 auVar336 [14];
  undefined1 auVar353 [16];
  undefined1 auVar354 [16];
  undefined1 auVar325 [12];
  undefined1 auVar337 [14];
  undefined1 auVar355 [16];
  undefined1 auVar356 [16];
  undefined1 auVar326 [12];
  undefined1 auVar338 [14];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  undefined1 auVar327 [12];
  undefined1 auVar339 [14];
  undefined1 auVar359 [16];
  undefined1 auVar360 [16];
  undefined1 auVar328 [12];
  undefined1 auVar340 [14];
  undefined1 auVar361 [16];
  undefined1 auVar362 [16];
  undefined1 auVar329 [12];
  undefined1 auVar341 [14];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar330 [12];
  undefined1 auVar342 [14];
  undefined1 auVar365 [16];
  undefined1 auVar366 [16];
  undefined1 auVar331 [12];
  undefined1 auVar343 [14];
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar332 [12];
  undefined1 auVar344 [14];
  undefined1 auVar369 [16];
  undefined1 auVar370 [16];
  undefined1 auVar333 [12];
  undefined1 auVar345 [14];
  undefined1 auVar371 [16];
  undefined1 auVar372 [16];
  undefined1 auVar334 [12];
  undefined1 auVar346 [14];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [12];
  undefined1 auVar377 [14];
  undefined1 auVar379 [16];
  undefined1 auVar380 [16];
  undefined1 auVar381 [16];
  undefined1 auVar382 [16];
  undefined1 auVar383 [16];
  undefined1 auVar384 [16];
  undefined1 auVar385 [16];
  undefined1 auVar386 [16];
  undefined1 auVar387 [16];
  undefined1 auVar388 [16];
  undefined1 auVar389 [16];
  undefined1 auVar390 [16];
  undefined1 auVar391 [16];
  undefined1 auVar392 [16];
  undefined1 auVar376 [12];
  undefined1 auVar378 [14];
  undefined1 auVar393 [16];
  undefined1 auVar394 [16];
  undefined1 auVar395 [16];
  undefined1 auVar396 [16];
  undefined1 auVar397 [16];
  undefined1 auVar398 [16];
  undefined1 auVar399 [16];
  undefined1 auVar400 [16];
  uint local_2d8;
  undefined4 local_240;
  int local_23c;
  int iStack_238;
  undefined2 uStack_234;
  undefined1 uStack_232;
  undefined4 local_230;
  int iStack_22c;
  int iStack_228;
  undefined1 uStack_224;
  undefined1 uStack_223;
  undefined4 local_220;
  undefined2 local_21c;
  undefined2 uStack_21a;
  int iStack_218;
  undefined1 uStack_214;
  undefined1 uStack_213;
  undefined8 local_210;
  undefined8 *******local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  uint local_1e8;
  undefined8 *******local_1e0 [3];
  uint local_1c8;
  undefined8 *******local_1c0 [3];
  uint local_1a8;
  undefined8 *******local_1a0;
  int aiStack_198 [2];
  undefined8 uStack_190;
  uint local_188 [2];
  undefined8 local_180;
  int aiStack_178 [2];
  undefined8 uStack_170;
  uint local_168 [2];
  undefined8 *******local_160;
  undefined4 auStack_158 [2];
  undefined8 uStack_150;
  uint local_148 [2];
  undefined8 *******local_140;
  undefined4 auStack_138 [2];
  undefined8 uStack_130;
  int local_128 [2];
  void *local_120;
  uint auStack_118 [2];
  undefined8 uStack_110;
  int local_108 [2];
  void *local_100;
  undefined4 auStack_f8 [2];
  undefined8 uStack_f0;
  int local_e8 [2];
  void *local_e0;
  int aiStack_d8 [2];
  undefined8 uStack_d0;
  uint local_c8 [2];
  undefined8 *******local_c0;
  int aiStack_b8 [2];
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  lVar12 = tpidr_el0;
  local_a8 = *(long *)(lVar12 + 0x28);
  iVar96 = *param_2;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = *param_1;
  uVar104 = *(undefined8 *)(param_1 + 1);
  uVar81 = 4 - iVar96;
  local_c8[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_b0;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315b9c;
    }
    lVar85 = uVar84 - uVar88;
    puVar89 = local_c8 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *puVar89 = 1;
      puVar89 = puVar89 + 1;
    } while (lVar85 != 0);
  }
LAB_00315b9c:
  piVar90 = *(int **)(param_2 + 2);
  if (iVar96 < 6) {
    piVar90 = param_2 + 2;
  }
  memcpy((void *)((long)&local_c0 + (long)(int)uVar81 * 4),piVar90,(long)iVar96 << 2);
  iVar96 = *param_4;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_e8[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_d0;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315c3c;
    }
    lVar85 = uVar84 - uVar88;
    piVar90 = local_e8 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *piVar90 = 1;
      piVar90 = piVar90 + 1;
    } while (lVar85 != 0);
  }
LAB_00315c3c:
  piVar90 = *(int **)(param_4 + 2);
  if (iVar96 < 6) {
    piVar90 = param_4 + 2;
  }
  memcpy(local_e8 + (long)(int)uVar81 + 2,piVar90,(long)iVar96 << 2);
  iVar96 = *param_8;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_108[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_f0;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315ce0;
    }
    lVar85 = uVar84 - uVar88;
    piVar90 = local_108 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *piVar90 = 1;
      piVar90 = piVar90 + 1;
    } while (lVar85 != 0);
  }
LAB_00315ce0:
  piVar90 = *(int **)(param_8 + 2);
  if (iVar96 < 6) {
    piVar90 = param_8 + 2;
  }
  memcpy(local_108 + (long)(int)uVar81 + 2,piVar90,(long)iVar96 << 2);
  iVar96 = *param_10;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_128[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_110;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315d84;
    }
    lVar85 = uVar84 - uVar88;
    piVar90 = local_128 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *piVar90 = 1;
      piVar90 = piVar90 + 1;
    } while (lVar85 != 0);
  }
LAB_00315d84:
  piVar90 = *(int **)(param_10 + 2);
  if (iVar96 < 6) {
    piVar90 = param_10 + 2;
  }
  memcpy(local_128 + (long)(int)uVar81 + 2,piVar90,(long)iVar96 << 2);
  iVar96 = *param_12;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_148[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_130;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315e28;
    }
    lVar85 = uVar84 - uVar88;
    puVar89 = local_148 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *puVar89 = 1;
      puVar89 = puVar89 + 1;
    } while (lVar85 != 0);
  }
LAB_00315e28:
  piVar90 = *(int **)(param_12 + 2);
  if (iVar96 < 6) {
    piVar90 = param_12 + 2;
  }
  memcpy((void *)((long)&local_140 + (long)(int)uVar81 * 4),piVar90,(long)iVar96 << 2);
  iVar96 = *param_14;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_168[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_150;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315ecc;
    }
    lVar85 = uVar84 - uVar88;
    puVar89 = local_168 + uVar88 + 2;
    do {
      lVar85 = lVar85 + -1;
      *puVar89 = 1;
      puVar89 = puVar89 + 1;
    } while (lVar85 != 0);
  }
LAB_00315ecc:
  pppppppuVar4 = &local_160;
  piVar90 = *(int **)(param_14 + 2);
  if (iVar96 < 6) {
    piVar90 = param_14 + 2;
  }
  memcpy((void *)((long)pppppppuVar4 + (long)(int)uVar81 * 4),piVar90,(long)iVar96 << 2);
  iVar96 = *param_16;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_188[0] = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_170;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00315f70;
    }
    lVar85 = uVar84 - uVar88;
    piVar90 = (int *)((long)&local_180 + uVar88 * 4);
    do {
      lVar85 = lVar85 + -1;
      *piVar90 = 1;
      piVar90 = piVar90 + 1;
    } while (lVar85 != 0);
  }
LAB_00315f70:
  piVar90 = *(int **)(param_16 + 2);
  if (iVar96 < 6) {
    piVar90 = param_16 + 2;
  }
  memcpy((int *)((long)&local_180 + (long)(int)uVar81 * 4),piVar90,(long)iVar96 << 2);
  iVar96 = *param_18;
  if (4 < iVar96) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar81 = 4 - iVar96;
  local_1a8 = 4;
  if (0 < (int)uVar81) {
    uVar84 = (ulong)uVar81;
    if (uVar81 < 8) {
      uVar88 = 0;
    }
    else {
      uVar88 = uVar84 & 0xfffffff8;
      puVar92 = &uStack_190;
      uVar94 = uVar88;
      do {
        *(undefined4 *)(puVar92 + -1) = 1;
        *(undefined4 *)((long)puVar92 + -4) = 1;
        puVar92[-2] = 0x100000001;
        *(undefined4 *)(puVar92 + 1) = 1;
        *(undefined4 *)((long)puVar92 + 0xc) = 1;
        *puVar92 = 0x100000001;
        uVar94 = uVar94 - 8;
        puVar92 = puVar92 + 4;
      } while (uVar94 != 0);
      if (uVar88 == uVar84) goto LAB_00316010;
    }
    lVar85 = uVar84 - uVar88;
    piVar90 = aiStack_198 + (uVar88 - 2);
    do {
      lVar85 = lVar85 + -1;
      *piVar90 = 1;
      piVar90 = piVar90 + 1;
    } while (lVar85 != 0);
  }
LAB_00316010:
  piVar90 = *(int **)(param_18 + 2);
  if (iVar96 < 6) {
    piVar90 = param_18 + 2;
  }
  memcpy((void *)((long)&local_1a0 + (long)(int)uVar81 * 4),piVar90,(long)iVar96 << 2);
  uVar98 = local_c8[0];
  iVar96 = local_e8[0];
  uVar81 = local_148[0];
  uVar84 = (ulong)local_c8[0];
  pppppppuVar77 = local_c0;
  if ((int)local_c8[0] < 6) {
    pppppppuVar77 = &local_c0;
  }
  if ((int)local_c8[0] < 1) {
    iVar93 = 1;
  }
  else {
    if (local_c8[0] == 1) {
      uVar88 = 0;
      iVar93 = 1;
    }
    else {
      uVar94 = 0;
      uVar88 = uVar84 & 0xfffffffe;
      iVar87 = 1;
      iVar93 = 1;
      do {
        if (uVar94 == 2) {
          iVar80 = 1;
        }
        else {
          iVar80 = *(int *)((long)pppppppuVar77 + uVar94 * 4 + 4);
        }
        lVar85 = uVar94 * 4;
        uVar94 = uVar94 + 2;
        iVar93 = iVar80 * iVar93;
        iVar87 = *(int *)((long)pppppppuVar77 + lVar85) * iVar87;
      } while (uVar88 != uVar94);
      iVar93 = iVar93 * iVar87;
      if (uVar88 == uVar84) goto LAB_003160e8;
    }
    do {
      while (uVar88 == 3) {
        uVar88 = 4;
        if (uVar84 == 4) goto LAB_003160e8;
      }
      lVar85 = uVar88 * 4;
      uVar88 = uVar88 + 1;
      iVar93 = *(int *)((long)pppppppuVar77 + lVar85) * iVar93;
    } while (uVar84 != uVar88);
  }
LAB_003160e8:
  piVar90 = (int *)((long)local_c0 + 0xc);
  piVar1 = piVar90;
  if ((int)local_c8[0] < 6) {
    piVar1 = aiStack_b8 + 1;
  }
  iVar87 = *piVar1;
  piVar1 = (int *)((long)local_e0 + 0xc);
  piVar82 = piVar1;
  if (local_e8[0] < 6) {
    piVar82 = aiStack_d8 + 1;
  }
  iVar10 = *param_6;
  iVar80 = *piVar82;
  lVar85 = (long)(int)local_148[0];
  local_1c8 = local_148[0];
  if ((int)local_148[0] < 6) {
    pppppppuVar77 = local_1c0;
  }
  else {
    pppppppuVar77 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_148[0] << 2);
    local_1c0[0] = pppppppuVar77;
  }
  pppppppuVar2 = local_140;
  if ((int)uVar81 < 6) {
    pppppppuVar2 = &local_140;
  }
  memcpy(pppppppuVar77,pppppppuVar2,lVar85 << 2);
  uVar71 = local_168[0];
  lVar85 = (long)(int)local_168[0];
  uVar84 = (ulong)local_168[0];
  local_1e8 = local_168[0];
  if ((int)local_168[0] < 6) {
    pppppppuVar77 = local_1e0;
  }
  else {
    pppppppuVar77 = (undefined8 *******)thunk_FUN_004855e0(uVar84 << 2);
    pppppppuVar4 = local_160;
    local_1e0[0] = pppppppuVar77;
  }
  memcpy(pppppppuVar77,pppppppuVar4,lVar85 << 2);
  iVar95 = local_128[0];
  pppppppuVar4 = local_1e0;
  if ((int)uVar71 < 6) {
    pppppppuVar77 = &local_208;
    pppppppuVar2 = local_1e0[0];
  }
  else {
    pppppppuVar77 = (undefined8 *******)thunk_FUN_004855e0(uVar84 << 2);
    pppppppuVar4 = local_1e0[0];
    local_208 = pppppppuVar77;
    pppppppuVar2 = local_1e0[0];
  }
  local_1e0[0] = pppppppuVar2;
  memcpy(pppppppuVar77,pppppppuVar4,lVar85 << 2);
  puVar89 = (uint *)((long)local_208 + 0xc);
  if ((int)uVar71 < 6) {
    puVar89 = (uint *)((long)&uStack_200 + 4);
  }
  puVar3 = (uint *)((long)local_120 + 0xc);
  if (iVar95 < 6) {
    puVar3 = auStack_118 + 1;
  }
  uVar8 = *puVar3;
  uVar9 = *puVar89;
  if ((local_208 != (undefined8 *******)0x0) && (5 < (int)uVar71)) {
    free(local_208);
  }
  if ((int)uVar8 <= (int)uVar9) {
    uVar9 = uVar8;
  }
  if (pppppppuVar2 != (undefined8 *******)0x0 && 5 < (int)uVar71) {
    free(pppppppuVar2);
  }
  if ((5 < (int)uVar81) && (local_1c0[0] != (undefined8 *******)0x0)) {
    free(local_1c0[0]);
  }
  uVar81 = local_1a8;
  uVar84 = (ulong)local_1a8;
  pppppppuVar4 = local_1a0;
  if ((int)local_1a8 < 6) {
    pppppppuVar4 = &local_1a0;
  }
  if ((int)local_1a8 < 1) {
    iVar95 = 1;
  }
  else {
    if (local_1a8 == 1) {
      uVar88 = 0;
      iVar95 = 1;
    }
    else {
      uVar94 = 0;
      uVar88 = uVar84 & 0xfffffffe;
      iVar91 = 1;
      iVar95 = 1;
      do {
        if (uVar94 == 2) {
          iVar97 = 1;
        }
        else {
          iVar97 = *(int *)((long)pppppppuVar4 + uVar94 * 4 + 4);
        }
        lVar85 = uVar94 * 4;
        uVar94 = uVar94 + 2;
        iVar95 = iVar97 * iVar95;
        iVar91 = *(int *)((long)pppppppuVar4 + lVar85) * iVar91;
      } while (uVar88 != uVar94);
      iVar95 = iVar95 * iVar91;
      if (uVar88 == uVar84) goto LAB_00316360;
    }
    do {
      while (uVar88 == 3) {
        uVar88 = 4;
        if (uVar84 == 4) goto LAB_00316360;
      }
      lVar85 = uVar88 * 4;
      uVar88 = uVar88 + 1;
      iVar95 = *(int *)((long)pppppppuVar4 + lVar85) * iVar95;
    } while (uVar84 != uVar88);
  }
LAB_00316360:
  piVar82 = (int *)(*(long *)(param_6 + 2) + ((long)iVar10 + -2) * 4);
  if (*param_6 < 6) {
    piVar82 = param_6 + iVar10;
  }
  piVar5 = (int *)((long)local_1a0 + 0xc);
  if ((int)local_1a8 < 6) {
    piVar5 = aiStack_198 + 1;
  }
  piVar70 = (int *)CONCAT44(local_180._4_4_,(int)local_180);
  iVar10 = *piVar5;
  if (*piVar82 <= *piVar5) {
    iVar10 = *piVar82;
  }
  if ((int)local_188[0] < 6) {
    lVar85 = (long)(int)local_180 * (long)local_180._4_4_ * (long)aiStack_178[0];
    if (local_188[0] == 5) {
      lVar86 = 1;
      iVar91 = 1;
      piVar82 = (int *)&uStack_170;
      do {
        lVar86 = lVar86 + -1;
        iVar91 = iVar91 * *piVar82;
        piVar82 = piVar82 + 1;
      } while (lVar86 != 0);
    }
    else {
      iVar91 = 1;
    }
  }
  else {
    uVar84 = (ulong)local_188[0] - 4;
    lVar85 = (long)*piVar70 * (long)piVar70[1] * (long)piVar70[2];
    if (uVar84 < 2) {
      iVar91 = 1;
      lVar86 = 4;
    }
    else {
      uVar88 = uVar84 & 0xfffffffffffffffe;
      piVar82 = piVar70 + 5;
      iVar97 = 1;
      lVar86 = uVar88 + 4;
      iVar91 = 1;
      uVar94 = uVar88;
      do {
        piVar5 = piVar82 + -1;
        iVar6 = *piVar82;
        uVar94 = uVar94 - 2;
        piVar82 = piVar82 + 2;
        iVar97 = iVar97 * *piVar5;
        iVar91 = iVar91 * iVar6;
      } while (uVar94 != 0);
      iVar91 = iVar91 * iVar97;
      if (uVar84 == uVar88) goto LAB_003164a4;
    }
    lVar79 = (ulong)local_188[0] - lVar86;
    piVar82 = piVar70 + lVar86;
    do {
      lVar79 = lVar79 + -1;
      iVar91 = iVar91 * *piVar82;
      piVar82 = piVar82 + 1;
    } while (lVar79 != 0);
  }
LAB_003164a4:
  if (0 < lVar85) {
    lVar86 = 0;
    if ((int)uVar98 < 6) {
      piVar90 = aiStack_b8 + 1;
    }
    pvVar100 = param_17;
    if (iVar96 < 6) {
      piVar1 = aiStack_d8 + 1;
    }
    do {
      iVar96 = *piVar90 * iVar91;
      memcpy(pvVar100,(void *)(param_3 + (long)(int)lVar86 * (long)iVar96),(long)iVar96);
      pvVar100 = (void *)((long)pvVar100 + (long)iVar96);
      iVar96 = *piVar1 * iVar91;
      memcpy(pvVar100,(void *)(param_5 + (long)(int)lVar86 * (long)iVar96),(long)iVar96);
      lVar86 = lVar86 + 1;
      pvVar100 = (void *)((long)pvVar100 + (long)iVar96);
    } while (lVar85 != lVar86);
  }
  uStack_213 = 0;
  uStack_214 = (undefined1)uVar7;
  uStack_223 = 0;
  uStack_232 = 0;
  local_230 = 0;
  local_240 = 0;
  uStack_234 = 0;
  local_208 = (undefined8 *******)0x0;
  uStack_200 = 0;
  local_1f8 = param_9;
  local_21c = (undefined2)iVar10;
  uStack_21a = (undefined2)((uint)iVar10 >> 0x10);
  local_220 = 1;
  uStack_224 = 0x80;
  local_1f0 = 0x7fff8000;
  local_23c = iVar10;
  iStack_238 = iVar95;
  iStack_228 = iVar95;
  iStack_218 = iVar80 + iVar87;
  local_210 = uVar104;
  iStack_22c = iVar80 + iVar87;
  FUN_002ff8cc(&local_220,param_7,&local_230,param_17,&local_240,param_19,&local_210,param_20);
  if (0 < iVar93) {
    local_2d8 = uVar9 & 0xfffffff8;
    lVar86 = (long)(int)uVar9;
    auVar311._8_2_ = 0x2f17;
    auVar311._0_8_ = 0x2f172f172f172f17;
    auVar311._10_2_ = 0x2f17;
    auVar311._12_2_ = 0x2f17;
    auVar311._14_2_ = 0x2f17;
    iVar96 = 0;
    lVar85 = lVar86 + (long)(int)uVar9 * 2;
    auVar115._8_2_ = 600;
    auVar115._0_8_ = 0x258025802580258;
    auVar115._10_2_ = 600;
    auVar115._12_2_ = 600;
    auVar115._14_2_ = 600;
    lVar79 = param_19 + lVar86 * 4;
    lVar86 = param_19 + lVar86 * 2;
    uVar104 = auVar311._8_8_;
    lVar99 = param_19;
    do {
      lVar99 = lVar99 + lVar85 * 2;
      if ((int)uVar9 < 8) {
        uVar81 = 0;
        if (0 < (int)uVar9) {
LAB_00316d40:
          lVar101 = 0;
          iVar87 = uVar9 - uVar81;
          pbVar78 = param_15;
          do {
            sVar76 = *(short *)(param_19 + lVar101);
            sVar73 = -sVar76;
            if (sVar76 < 1) {
              sVar73 = sVar76;
            }
            uVar72 = FUN_00262438(sVar73);
            sVar73 = FUN_002621cc(uVar72);
            sVar110 = *(short *)(lVar86 + lVar101);
            uVar81 = 0x7fff;
            if (sVar76 < 1) {
              sVar73 = 0x7fff - sVar73;
            }
            sVar111 = sVar110;
            if (-1 < sVar110) {
              sVar111 = -sVar110;
            }
            uVar72 = FUN_0026120c(sVar111);
            sVar74 = FUN_00260f94(uVar72);
            sVar112 = *(short *)(lVar79 + lVar101);
            sVar111 = -sVar74;
            if (-1 < sVar110) {
              sVar111 = sVar74;
            }
            sVar74 = -sVar112;
            if (sVar112 < 1) {
              sVar74 = sVar112;
            }
            uVar72 = FUN_00262438(sVar74);
            sVar74 = FUN_002621cc(uVar72);
            sVar113 = *(short *)(lVar99 + lVar101);
            if (sVar112 < 1) {
              sVar74 = 0x7fff - sVar74;
            }
            sVar75 = -sVar113;
            if (sVar113 < 1) {
              sVar75 = sVar113;
            }
            uVar72 = FUN_00262438(sVar75);
            sVar75 = FUN_002621cc(uVar72);
            if (sVar113 < 1) {
              sVar75 = 0x7fff - sVar75;
            }
            sVar114 = 0x4000;
            if (sVar76 != 0) {
              sVar114 = sVar73;
            }
            sVar73 = 0;
            if (sVar110 != 0) {
              sVar73 = sVar111;
            }
            if ((sVar114 != -0x8000) || (sVar73 != -0x8000)) {
              iVar80 = 0x4000;
              if ((int)sVar73 * (int)sVar114 < 0) {
                iVar80 = -0x3fff;
              }
              iVar80 = iVar80 + (int)sVar73 * (int)sVar114;
              iVar10 = iVar80 + 0x7fff;
              if (-1 < iVar80) {
                iVar10 = iVar80;
              }
              uVar81 = iVar10 >> 0xf;
            }
            sVar73 = 0x4000;
            if (sVar112 != 0) {
              sVar73 = sVar74;
            }
            if ((sVar73 == -0x8000) && (*(short *)(param_11 + lVar101) == -0x8000)) {
              sVar73 = 0x7fff;
            }
            else {
              iVar10 = (int)*(short *)(param_11 + lVar101) * (int)sVar73;
              iVar80 = 0x4000;
              if (iVar10 < 0) {
                iVar80 = -0x3fff;
              }
              iVar80 = iVar80 + iVar10;
              iVar10 = iVar80 + 0x7fff;
              if (-1 < iVar80) {
                iVar10 = iVar80;
              }
              sVar73 = (short)(iVar10 >> 0xf);
            }
            sVar76 = (short)((uint)(int)(short)uVar81 >> 4);
            if ((uVar81 >> 0xf & 1) + 7 < (uVar81 & 0xf)) {
              sVar76 = sVar76 + 1;
            }
            uVar98 = 0x7fff;
            uVar81 = (int)sVar76 + (int)sVar73;
            if (0x7ffe < (int)uVar81) {
              uVar81 = 0x7fff;
            }
            if ((int)uVar81 < -0x7fff) {
              uVar81 = 0xffff8000;
            }
            uVar84 = -((ulong)(uVar81 >> 0xf) & 1) & 0xfffffffffffe0000 |
                     ((ulong)uVar81 & 0xffff) << 1;
            if (0x7ffe < (long)uVar84) {
              uVar84 = 0x7fff;
            }
            if ((long)uVar84 < -0x7fff) {
              uVar84 = 0xffffffffffff8000;
            }
            uVar84 = uVar84 & 0xffff;
            if (0x3fff < (int)uVar81) {
              uVar84 = 0x7fff;
            }
            if ((int)uVar81 < -0x3fff) {
              uVar84 = 0x8000;
            }
            uVar94 = uVar84;
            if (-1 < (short)uVar84) {
              uVar94 = (ulong)(uint)-(int)uVar84;
            }
            uVar72 = FUN_0026120c(uVar94 & 0xffff);
            sVar76 = FUN_00260f94(uVar72);
            sVar73 = -sVar76;
            if (-1 < (short)uVar84) {
              sVar73 = sVar76;
            }
            sVar76 = 0x4000;
            if (sVar113 != 0) {
              sVar76 = sVar75;
            }
            sVar110 = 0;
            if ((int)uVar84 != 0) {
              sVar110 = sVar73;
            }
            iVar80 = 0x4000;
            if ((sVar76 != -0x8000) || (sVar110 != -0x8000)) {
              if ((int)sVar110 * (int)sVar76 < 0) {
                iVar80 = -0x3fff;
              }
              iVar80 = iVar80 + (int)sVar110 * (int)sVar76;
              iVar10 = iVar80 + 0x7fff;
              if (-1 < iVar80) {
                iVar10 = iVar80;
              }
              uVar98 = iVar10 >> 0xf;
            }
            iVar80 = (int)(uVar98 << 0x10) >> 0x18;
            if ((uVar98 >> 0xf & 1) + 0x7f < (uVar98 & 0xff)) {
              iVar80 = iVar80 + 1;
            }
            if (0x7e < iVar80) {
              iVar80 = 0x7f;
            }
            if (iVar80 < -0x7f) {
              iVar80 = -0x80;
            }
            *(short *)(param_13 + lVar101) = (short)uVar81;
            iVar87 = iVar87 + -1;
            param_15 = pbVar78 + 1;
            *pbVar78 = (byte)iVar80 ^ 0x80;
            lVar101 = lVar101 + 2;
            pbVar78 = param_15;
          } while (iVar87 != 0);
          param_19 = param_19 + lVar101;
          lVar86 = lVar86 + lVar101;
          lVar79 = lVar79 + lVar101;
          lVar99 = lVar99 + lVar101;
          param_11 = param_11 + lVar101;
          param_13 = param_13 + lVar101;
        }
      }
      else {
        lVar101 = 0;
        lVar83 = 0;
        do {
          psVar11 = (short *)(param_19 + lVar83);
          sVar73 = *psVar11;
          sVar76 = psVar11[1];
          sVar110 = psVar11[2];
          sVar111 = psVar11[3];
          sVar112 = psVar11[4];
          sVar74 = psVar11[5];
          sVar113 = psVar11[6];
          sVar75 = psVar11[7];
          psVar11 = (short *)(lVar79 + lVar83);
          sVar114 = *psVar11;
          sVar120 = psVar11[1];
          sVar121 = psVar11[2];
          sVar122 = psVar11[3];
          sVar123 = psVar11[4];
          sVar124 = psVar11[5];
          sVar125 = psVar11[6];
          sVar126 = psVar11[7];
          psVar11 = (short *)(lVar99 + lVar83);
          sVar43 = *psVar11;
          sVar44 = psVar11[1];
          sVar45 = psVar11[2];
          sVar46 = psVar11[3];
          sVar47 = psVar11[4];
          sVar48 = psVar11[5];
          sVar49 = psVar11[6];
          sVar50 = psVar11[7];
          sVar187 = MP_INT_ABS(sVar73);
          sVar209 = MP_INT_ABS(sVar76);
          sVar210 = MP_INT_ABS(sVar110);
          sVar211 = MP_INT_ABS(sVar111);
          sVar212 = MP_INT_ABS(sVar112);
          sVar213 = MP_INT_ABS(sVar74);
          sVar214 = MP_INT_ABS(sVar113);
          sVar215 = MP_INT_ABS(sVar75);
          sVar169 = MP_INT_ABS(sVar114);
          sVar180 = MP_INT_ABS(sVar120);
          sVar181 = MP_INT_ABS(sVar121);
          sVar182 = MP_INT_ABS(sVar122);
          sVar183 = MP_INT_ABS(sVar123);
          sVar184 = MP_INT_ABS(sVar124);
          sVar185 = MP_INT_ABS(sVar125);
          sVar186 = MP_INT_ABS(sVar126);
          sVar155 = MP_INT_ABS(sVar43);
          sVar159 = MP_INT_ABS(sVar44);
          sVar160 = MP_INT_ABS(sVar45);
          sVar161 = MP_INT_ABS(sVar46);
          sVar162 = MP_INT_ABS(sVar47);
          sVar163 = MP_INT_ABS(sVar48);
          sVar165 = MP_INT_ABS(sVar49);
          sVar167 = MP_INT_ABS(sVar50);
          auVar222._0_8_ =
               CONCAT26(-sVar211,CONCAT24(-sVar210,CONCAT22(-sVar209,-sVar187))) |
               0xfc00fc00fc00fc00;
          auVar222._8_2_ = -sVar212 | 0xfc00;
          auVar222._10_2_ = -sVar213 | 0xfc00;
          auVar222._12_2_ = -sVar214 | 0xfc00;
          auVar222._14_2_ = -sVar215 | 0xfc00;
          auVar280._0_8_ =
               CONCAT26(-sVar182,CONCAT24(-sVar181,CONCAT22(-sVar180,-sVar169))) |
               0xfc00fc00fc00fc00;
          auVar280._8_2_ = -sVar183 | 0xfc00;
          auVar280._10_2_ = -sVar184 | 0xfc00;
          auVar280._12_2_ = -sVar185 | 0xfc00;
          auVar280._14_2_ = -sVar186 | 0xfc00;
          auVar293._0_8_ =
               CONCAT26(-sVar161,CONCAT24(-sVar160,CONCAT22(-sVar159,-sVar155))) |
               0xfc00fc00fc00fc00;
          auVar293._8_2_ = -sVar162 | 0xfc00;
          auVar293._10_2_ = -sVar163 | 0xfc00;
          auVar293._12_2_ = -sVar165 | 0xfc00;
          auVar293._14_2_ = -sVar167 | 0xfc00;
          auVar311 = NEON_sqshl(auVar222,3,2);
          uVar232 = (short)auVar222._0_8_ + sVar187;
          auVar318 = NEON_sqshl(auVar280,3,2);
          uVar217 = (short)auVar280._0_8_ + sVar169;
          auVar347 = NEON_sqshl(auVar293,3,2);
          uVar277 = (short)auVar293._0_8_ + sVar155;
          auVar294._0_2_ = auVar311._0_2_ + 0x1000;
          auVar294._2_2_ = auVar311._2_2_ + 0x1000;
          auVar294._4_2_ = auVar311._4_2_ + 0x1000;
          auVar294._6_2_ = auVar311._6_2_ + 0x1000;
          auVar294._8_2_ = auVar311._8_2_ + 0x1000;
          auVar294._10_2_ = auVar311._10_2_ + 0x1000;
          auVar294._12_2_ = auVar311._12_2_ + 0x1000;
          auVar294._14_2_ = auVar311._14_2_ + 0x1000;
          auVar311 = NEON_sqrdmulh(auVar294,auVar294,2);
          auVar379 = NEON_sqrdmulh(auVar311,auVar311,2);
          auVar395._0_2_ = auVar379._0_2_ >> 0xf;
          auVar395._2_2_ = auVar379._2_2_ >> 0xf;
          auVar395._4_2_ = auVar379._4_2_ >> 0xf;
          auVar395._6_2_ = auVar379._6_2_ >> 0xf;
          auVar395._8_2_ = auVar379._8_2_ >> 0xf;
          auVar395._10_2_ = auVar379._10_2_ >> 0xf;
          auVar395._12_2_ = auVar379._12_2_ >> 0xf;
          auVar395._14_2_ = auVar379._14_2_ >> 0xf;
          auVar379 = NEON_sqadd(auVar379,auVar395,2);
          auVar396 = NEON_sqrdmulh(auVar311,auVar294,2);
          auVar397._0_2_ = auVar396._0_2_ + (auVar379._0_2_ >> 2);
          auVar397._2_2_ = auVar396._2_2_ + (auVar379._2_2_ >> 2);
          auVar397._4_2_ = auVar396._4_2_ + (auVar379._4_2_ >> 2);
          auVar397._6_2_ = auVar396._6_2_ + (auVar379._6_2_ >> 2);
          auVar397._8_2_ = auVar396._8_2_ + (auVar379._8_2_ >> 2);
          auVar397._10_2_ = auVar396._10_2_ + (auVar379._10_2_ >> 2);
          auVar397._12_2_ = auVar396._12_2_ + (auVar379._12_2_ >> 2);
          auVar397._14_2_ = auVar396._14_2_ + (auVar379._14_2_ >> 2);
          auVar25._8_2_ = 0x2aab;
          auVar25._0_8_ = 0x2aab2aab2aab2aab;
          auVar25._10_2_ = 0x2aab;
          auVar25._12_2_ = 0x2aab;
          auVar25._14_2_ = 0x2aab;
          auVar379 = NEON_sqrdmulh(auVar397,auVar25,2);
          auVar312._0_2_ = auVar379._0_2_ + auVar311._0_2_;
          auVar312._2_2_ = auVar379._2_2_ + auVar311._2_2_;
          auVar312._4_2_ = auVar379._4_2_ + auVar311._4_2_;
          auVar312._6_2_ = auVar379._6_2_ + auVar311._6_2_;
          auVar312._8_2_ = auVar379._8_2_ + auVar311._8_2_;
          auVar312._10_2_ = auVar379._10_2_ + auVar311._10_2_;
          auVar312._12_2_ = auVar379._12_2_ + auVar311._12_2_;
          auVar312._14_2_ = auVar379._14_2_ + auVar311._14_2_;
          auVar398._0_2_ = auVar312._0_2_ >> 0xf;
          auVar398._2_2_ = auVar312._2_2_ >> 0xf;
          auVar398._4_2_ = auVar312._4_2_ >> 0xf;
          auVar398._6_2_ = auVar312._6_2_ >> 0xf;
          auVar398._8_2_ = auVar312._8_2_ >> 0xf;
          auVar398._10_2_ = auVar312._10_2_ >> 0xf;
          auVar398._12_2_ = auVar312._12_2_ >> 0xf;
          auVar398._14_2_ = auVar312._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar312,auVar398,2);
          auVar295._0_2_ = auVar294._0_2_ + (auVar311._0_2_ >> 1);
          auVar295._2_2_ = auVar294._2_2_ + (auVar311._2_2_ >> 1);
          auVar295._4_2_ = auVar294._4_2_ + (auVar311._4_2_ >> 1);
          auVar295._6_2_ = auVar294._6_2_ + (auVar311._6_2_ >> 1);
          auVar295._8_2_ = auVar294._8_2_ + (auVar311._8_2_ >> 1);
          auVar295._10_2_ = auVar294._10_2_ + (auVar311._10_2_ >> 1);
          auVar295._12_2_ = auVar294._12_2_ + (auVar311._12_2_ >> 1);
          auVar295._14_2_ = auVar294._14_2_ + (auVar311._14_2_ >> 1);
          auVar307._8_2_ = 0x70f6;
          auVar307._0_8_ = 0x70f670f670f670f6;
          auVar307._10_2_ = 0x70f6;
          auVar307._12_2_ = 0x70f6;
          auVar307._14_2_ = 0x70f6;
          auVar311 = NEON_sqrdmulh(auVar307,auVar295,2);
          bVar246 = (byte)(uVar232 >> 8);
          uVar247 = (undefined1)((ushort)((short)(auVar222._0_8_ >> 0x10) + sVar209) >> 8);
          uVar248 = (undefined1)((ushort)((short)(auVar222._0_8_ >> 0x20) + sVar210) >> 8);
          uVar249 = (undefined1)((ushort)((short)(auVar222._0_8_ >> 0x30) + sVar211) >> 8);
          uVar84 = CONCAT17(uVar249,(uint7)(CONCAT15(uVar248,(uint5)(CONCAT13(uVar247,(uint3)(ushort
                                                  )((bVar246 & 4) << 8)) & 0x4ffffff)) &
                                           0x4ffffffffff)) & 0x4ffffffffffffff;
          bVar250 = (byte)((ushort)(auVar222._8_2_ + sVar212) >> 8);
          auVar375._0_10_ = CONCAT19(bVar250 & 4,(unkuint9)uVar84);
          auVar375[10] = 0;
          bVar251 = (byte)((ushort)(auVar222._10_2_ + sVar213) >> 8);
          auVar375[0xb] = bVar251 & 4;
          auVar377[0xc] = 0;
          auVar377._0_12_ = auVar375;
          bVar252 = (byte)((ushort)(auVar222._12_2_ + sVar214) >> 8);
          auVar377[0xd] = bVar252 & 4;
          auVar380[0xe] = 0;
          auVar380._0_14_ = auVar377;
          bVar253 = (byte)((ushort)(auVar222._14_2_ + sVar215) >> 8);
          auVar380[0xf] = bVar253 & 4;
          auVar319._0_2_ = auVar318._0_2_ + 0x1000;
          auVar319._2_2_ = auVar318._2_2_ + 0x1000;
          auVar319._4_2_ = auVar318._4_2_ + 0x1000;
          auVar319._6_2_ = auVar318._6_2_ + 0x1000;
          auVar319._8_2_ = auVar318._8_2_ + 0x1000;
          auVar319._10_2_ = auVar318._10_2_ + 0x1000;
          auVar319._12_2_ = auVar318._12_2_ + 0x1000;
          auVar319._14_2_ = auVar318._14_2_ + 0x1000;
          auVar385._8_2_ = 0x70f6;
          auVar385._0_8_ = 0x70f670f670f670f6;
          auVar385._10_2_ = 0x70f6;
          auVar385._12_2_ = 0x70f6;
          auVar385._14_2_ = 0x70f6;
          auVar296 = NEON_sqadd(auVar385,auVar311,2);
          auVar381._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar381._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar381._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar381._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar381._8_2_ = -(ushort)((short)(auVar375._0_10_ >> 0x40) == 0);
          auVar381._10_2_ = -(ushort)(auVar375._10_2_ == 0);
          auVar381._12_2_ = -(ushort)(auVar377._12_2_ == 0);
          auVar381._14_2_ = -(ushort)(auVar380._14_2_ == 0);
          auVar379 = NEON_sqrdmulh(auVar319,auVar319,2);
          auVar20._8_2_ = 0x63b0;
          auVar20._0_8_ = 0x63b063b063b063b0;
          auVar20._10_2_ = 0x63b0;
          auVar20._12_2_ = 0x63b0;
          auVar20._14_2_ = 0x63b0;
          auVar311 = NEON_sqrdmulh(auVar296,auVar20,2);
          auVar296 = auVar296 ^ (auVar296 ^ auVar311) & ~auVar381;
          auVar311 = NEON_sqrdmulh(auVar379,auVar379,2);
          auVar382._0_2_ = auVar311._0_2_ >> 0xf;
          auVar382._2_2_ = auVar311._2_2_ >> 0xf;
          auVar382._4_2_ = auVar311._4_2_ >> 0xf;
          auVar382._6_2_ = auVar311._6_2_ >> 0xf;
          auVar382._8_2_ = auVar311._8_2_ >> 0xf;
          auVar382._10_2_ = auVar311._10_2_ >> 0xf;
          auVar382._12_2_ = auVar311._12_2_ >> 0xf;
          auVar382._14_2_ = auVar311._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar311,auVar382,2);
          auVar318 = NEON_sqrdmulh(auVar379,auVar319,2);
          auVar383._0_2_ = auVar318._0_2_ + (auVar311._0_2_ >> 2);
          auVar383._2_2_ = auVar318._2_2_ + (auVar311._2_2_ >> 2);
          auVar383._4_2_ = auVar318._4_2_ + (auVar311._4_2_ >> 2);
          auVar383._6_2_ = auVar318._6_2_ + (auVar311._6_2_ >> 2);
          auVar383._8_2_ = auVar318._8_2_ + (auVar311._8_2_ >> 2);
          auVar383._10_2_ = auVar318._10_2_ + (auVar311._10_2_ >> 2);
          auVar383._12_2_ = auVar318._12_2_ + (auVar311._12_2_ >> 2);
          auVar383._14_2_ = auVar318._14_2_ + (auVar311._14_2_ >> 2);
          auVar26._8_2_ = 0x2aab;
          auVar26._0_8_ = 0x2aab2aab2aab2aab;
          auVar26._10_2_ = 0x2aab;
          auVar26._12_2_ = 0x2aab;
          auVar26._14_2_ = 0x2aab;
          auVar311 = NEON_sqrdmulh(auVar383,auVar26,2);
          auVar384._0_2_ = auVar311._0_2_ + auVar379._0_2_;
          auVar384._2_2_ = auVar311._2_2_ + auVar379._2_2_;
          auVar384._4_2_ = auVar311._4_2_ + auVar379._4_2_;
          auVar384._6_2_ = auVar311._6_2_ + auVar379._6_2_;
          auVar384._8_2_ = auVar311._8_2_ + auVar379._8_2_;
          auVar384._10_2_ = auVar311._10_2_ + auVar379._10_2_;
          auVar384._12_2_ = auVar311._12_2_ + auVar379._12_2_;
          auVar384._14_2_ = auVar311._14_2_ + auVar379._14_2_;
          auVar399._0_2_ = auVar384._0_2_ >> 0xf;
          auVar399._2_2_ = auVar384._2_2_ >> 0xf;
          auVar399._4_2_ = auVar384._4_2_ >> 0xf;
          auVar399._6_2_ = auVar384._6_2_ >> 0xf;
          auVar399._8_2_ = auVar384._8_2_ >> 0xf;
          auVar399._10_2_ = auVar384._10_2_ >> 0xf;
          auVar399._12_2_ = auVar384._12_2_ >> 0xf;
          auVar399._14_2_ = auVar384._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar384,auVar399,2);
          auVar320._0_2_ = auVar319._0_2_ + (auVar311._0_2_ >> 1);
          auVar320._2_2_ = auVar319._2_2_ + (auVar311._2_2_ >> 1);
          auVar320._4_2_ = auVar319._4_2_ + (auVar311._4_2_ >> 1);
          auVar320._6_2_ = auVar319._6_2_ + (auVar311._6_2_ >> 1);
          auVar320._8_2_ = auVar319._8_2_ + (auVar311._8_2_ >> 1);
          auVar320._10_2_ = auVar319._10_2_ + (auVar311._10_2_ >> 1);
          auVar320._12_2_ = auVar319._12_2_ + (auVar311._12_2_ >> 1);
          auVar320._14_2_ = auVar319._14_2_ + (auVar311._14_2_ >> 1);
          auVar389._8_2_ = 0x70f6;
          auVar389._0_8_ = 0x70f670f670f670f6;
          auVar389._10_2_ = 0x70f6;
          auVar389._12_2_ = 0x70f6;
          auVar389._14_2_ = 0x70f6;
          auVar311 = NEON_sqrdmulh(auVar389,auVar320,2);
          bVar140 = (byte)(uVar217 >> 8);
          uVar142 = (undefined1)((ushort)((short)(auVar280._0_8_ >> 0x10) + sVar180) >> 8);
          uVar144 = (undefined1)((ushort)((short)(auVar280._0_8_ >> 0x20) + sVar181) >> 8);
          uVar146 = (undefined1)((ushort)((short)(auVar280._0_8_ >> 0x30) + sVar182) >> 8);
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(ushort
                                                  )((bVar140 & 4) << 8)) & 0x4ffffff)) &
                                           0x4ffffffffff)) & 0x4ffffffffffffff;
          bVar148 = (byte)((ushort)(auVar280._8_2_ + sVar183) >> 8);
          auVar309._0_10_ = CONCAT19(bVar148 & 4,(unkuint9)uVar84);
          auVar309[10] = 0;
          bVar150 = (byte)((ushort)(auVar280._10_2_ + sVar184) >> 8);
          auVar309[0xb] = bVar150 & 4;
          auVar310[0xc] = 0;
          auVar310._0_12_ = auVar309;
          bVar152 = (byte)((ushort)(auVar280._12_2_ + sVar185) >> 8);
          auVar310[0xd] = bVar152 & 4;
          auVar313[0xe] = 0;
          auVar313._0_14_ = auVar310;
          bVar154 = (byte)((ushort)(auVar280._14_2_ + sVar186) >> 8);
          auVar313[0xf] = bVar154 & 4;
          auVar348._0_2_ = auVar347._0_2_ + 0x1000;
          auVar348._2_2_ = auVar347._2_2_ + 0x1000;
          auVar348._4_2_ = auVar347._4_2_ + 0x1000;
          auVar348._6_2_ = auVar347._6_2_ + 0x1000;
          auVar348._8_2_ = auVar347._8_2_ + 0x1000;
          auVar348._10_2_ = auVar347._10_2_ + 0x1000;
          auVar348._12_2_ = auVar347._12_2_ + 0x1000;
          auVar348._14_2_ = auVar347._14_2_ + 0x1000;
          auVar13._8_2_ = 0x70f6;
          auVar13._0_8_ = 0x70f670f670f670f6;
          auVar13._10_2_ = 0x70f6;
          auVar13._12_2_ = 0x70f6;
          auVar13._14_2_ = 0x70f6;
          auVar311 = NEON_sqadd(auVar13,auVar311,2);
          auVar314._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar314._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar314._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar314._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar314._8_2_ = -(ushort)((short)(auVar309._0_10_ >> 0x40) == 0);
          auVar314._10_2_ = -(ushort)(auVar309._10_2_ == 0);
          auVar314._12_2_ = -(ushort)(auVar310._12_2_ == 0);
          auVar314._14_2_ = -(ushort)(auVar313._14_2_ == 0);
          auVar347 = NEON_sqrdmulh(auVar348,auVar348,2);
          auVar21._8_2_ = 0x63b0;
          auVar21._0_8_ = 0x63b063b063b063b0;
          auVar21._10_2_ = 0x63b0;
          auVar21._12_2_ = 0x63b0;
          auVar21._14_2_ = 0x63b0;
          auVar385 = NEON_sqrdmulh(auVar311,auVar21,2);
          auVar385 = auVar385 ^ (auVar385 ^ auVar311) & auVar314;
          auVar311 = NEON_sqrdmulh(auVar347,auVar347,2);
          psVar11 = (short *)(lVar86 + lVar83);
          sVar51 = *psVar11;
          sVar52 = psVar11[1];
          sVar53 = psVar11[2];
          sVar54 = psVar11[3];
          sVar55 = psVar11[4];
          sVar56 = psVar11[5];
          sVar57 = psVar11[6];
          sVar58 = psVar11[7];
          auVar386._0_2_ = auVar311._0_2_ >> 0xf;
          auVar386._2_2_ = auVar311._2_2_ >> 0xf;
          auVar386._4_2_ = auVar311._4_2_ >> 0xf;
          auVar386._6_2_ = auVar311._6_2_ >> 0xf;
          auVar386._8_2_ = auVar311._8_2_ >> 0xf;
          auVar386._10_2_ = auVar311._10_2_ >> 0xf;
          auVar386._12_2_ = auVar311._12_2_ >> 0xf;
          auVar386._14_2_ = auVar311._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar311,auVar386,2);
          auVar318 = NEON_sqrdmulh(auVar347,auVar348,2);
          auVar387._0_2_ = auVar318._0_2_ + (auVar311._0_2_ >> 2);
          auVar387._2_2_ = auVar318._2_2_ + (auVar311._2_2_ >> 2);
          auVar387._4_2_ = auVar318._4_2_ + (auVar311._4_2_ >> 2);
          auVar387._6_2_ = auVar318._6_2_ + (auVar311._6_2_ >> 2);
          auVar387._8_2_ = auVar318._8_2_ + (auVar311._8_2_ >> 2);
          auVar387._10_2_ = auVar318._10_2_ + (auVar311._10_2_ >> 2);
          auVar387._12_2_ = auVar318._12_2_ + (auVar311._12_2_ >> 2);
          auVar387._14_2_ = auVar318._14_2_ + (auVar311._14_2_ >> 2);
          auVar27._8_2_ = 0x2aab;
          auVar27._0_8_ = 0x2aab2aab2aab2aab;
          auVar27._10_2_ = 0x2aab;
          auVar27._12_2_ = 0x2aab;
          auVar27._14_2_ = 0x2aab;
          auVar311 = NEON_sqrdmulh(auVar387,auVar27,2);
          sVar128 = MP_INT_ABS(sVar51);
          sVar141 = MP_INT_ABS(sVar52);
          sVar143 = MP_INT_ABS(sVar53);
          sVar145 = MP_INT_ABS(sVar54);
          sVar147 = MP_INT_ABS(sVar55);
          sVar149 = MP_INT_ABS(sVar56);
          sVar151 = MP_INT_ABS(sVar57);
          sVar153 = MP_INT_ABS(sVar58);
          auVar388._0_2_ = auVar311._0_2_ + auVar347._0_2_;
          auVar388._2_2_ = auVar311._2_2_ + auVar347._2_2_;
          auVar388._4_2_ = auVar311._4_2_ + auVar347._4_2_;
          auVar388._6_2_ = auVar311._6_2_ + auVar347._6_2_;
          auVar388._8_2_ = auVar311._8_2_ + auVar347._8_2_;
          auVar388._10_2_ = auVar311._10_2_ + auVar347._10_2_;
          auVar388._12_2_ = auVar311._12_2_ + auVar347._12_2_;
          auVar388._14_2_ = auVar311._14_2_ + auVar347._14_2_;
          auVar400._0_2_ = auVar388._0_2_ >> 0xf;
          auVar400._2_2_ = auVar388._2_2_ >> 0xf;
          auVar400._4_2_ = auVar388._4_2_ >> 0xf;
          auVar400._6_2_ = auVar388._6_2_ >> 0xf;
          auVar400._8_2_ = auVar388._8_2_ >> 0xf;
          auVar400._10_2_ = auVar388._10_2_ >> 0xf;
          auVar400._12_2_ = auVar388._12_2_ >> 0xf;
          auVar400._14_2_ = auVar388._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar388,auVar400,2);
          auVar304._0_8_ =
               CONCAT26(-sVar145,CONCAT24(-sVar143,CONCAT22(-sVar141,-sVar128))) |
               0xfe00fe00fe00fe00;
          auVar304._8_2_ = -sVar147 | 0xfe00;
          auVar304._10_2_ = -sVar149 | 0xfe00;
          auVar304._12_2_ = -sVar151 | 0xfe00;
          auVar304._14_2_ = -sVar153 | 0xfe00;
          auVar349._0_2_ = auVar348._0_2_ + (auVar311._0_2_ >> 1);
          auVar349._2_2_ = auVar348._2_2_ + (auVar311._2_2_ >> 1);
          auVar349._4_2_ = auVar348._4_2_ + (auVar311._4_2_ >> 1);
          auVar349._6_2_ = auVar348._6_2_ + (auVar311._6_2_ >> 1);
          auVar349._8_2_ = auVar348._8_2_ + (auVar311._8_2_ >> 1);
          auVar349._10_2_ = auVar348._10_2_ + (auVar311._10_2_ >> 1);
          auVar349._12_2_ = auVar348._12_2_ + (auVar311._12_2_ >> 1);
          auVar349._14_2_ = auVar348._14_2_ + (auVar311._14_2_ >> 1);
          uVar254 = (short)auVar304._0_8_ + sVar128;
          auVar311 = NEON_sqshl(auVar304,4,2);
          auVar14._8_2_ = 0x70f6;
          auVar14._0_8_ = 0x70f670f670f670f6;
          auVar14._10_2_ = 0x70f6;
          auVar14._12_2_ = 0x70f6;
          auVar14._14_2_ = 0x70f6;
          auVar318 = NEON_sqrdmulh(auVar14,auVar349,2);
          bVar283 = (byte)(uVar277 >> 8);
          uVar284 = (undefined1)((ushort)((short)(auVar293._0_8_ >> 0x10) + sVar159) >> 8);
          uVar285 = (undefined1)((ushort)((short)(auVar293._0_8_ >> 0x20) + sVar160) >> 8);
          uVar286 = (undefined1)((ushort)((short)(auVar293._0_8_ >> 0x30) + sVar161) >> 8);
          uVar84 = CONCAT17(uVar286,(uint7)(CONCAT15(uVar285,(uint5)(CONCAT13(uVar284,(uint3)(ushort
                                                  )((bVar283 & 4) << 8)) & 0x4ffffff)) &
                                           0x4ffffffffff)) & 0x4ffffffffffffff;
          bVar287 = (byte)((ushort)(auVar293._8_2_ + sVar162) >> 8);
          auVar316._0_10_ = CONCAT19(bVar287 & 4,(unkuint9)uVar84);
          auVar316[10] = 0;
          bVar288 = (byte)((ushort)(auVar293._10_2_ + sVar163) >> 8);
          auVar316[0xb] = bVar288 & 4;
          auVar317[0xc] = 0;
          auVar317._0_12_ = auVar316;
          bVar289 = (byte)((ushort)(auVar293._12_2_ + sVar165) >> 8);
          auVar317[0xd] = bVar289 & 4;
          auVar321[0xe] = 0;
          auVar321._0_14_ = auVar317;
          bVar290 = (byte)((ushort)(auVar293._14_2_ + sVar167) >> 8);
          auVar321[0xf] = bVar290 & 4;
          auVar305._0_2_ = auVar311._0_2_ + 0x1000;
          auVar305._2_2_ = auVar311._2_2_ + 0x1000;
          auVar305._4_2_ = auVar311._4_2_ + 0x1000;
          auVar305._6_2_ = auVar311._6_2_ + 0x1000;
          auVar305._8_2_ = auVar311._8_2_ + 0x1000;
          auVar305._10_2_ = auVar311._10_2_ + 0x1000;
          auVar305._12_2_ = auVar311._12_2_ + 0x1000;
          auVar305._14_2_ = auVar311._14_2_ + 0x1000;
          auVar15._8_2_ = 0x70f6;
          auVar15._0_8_ = 0x70f670f670f670f6;
          auVar15._10_2_ = 0x70f6;
          auVar15._12_2_ = 0x70f6;
          auVar15._14_2_ = 0x70f6;
          auVar311 = NEON_sqadd(auVar15,auVar318,2);
          auVar322._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar322._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar322._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar322._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar322._8_2_ = -(ushort)((short)(auVar316._0_10_ >> 0x40) == 0);
          auVar322._10_2_ = -(ushort)(auVar316._10_2_ == 0);
          auVar322._12_2_ = -(ushort)(auVar317._12_2_ == 0);
          auVar322._14_2_ = -(ushort)(auVar321._14_2_ == 0);
          auVar347 = NEON_sqrdmulh(auVar305,auVar305,2);
          auVar22._8_2_ = 0x63b0;
          auVar22._0_8_ = 0x63b063b063b063b0;
          auVar22._10_2_ = 0x63b0;
          auVar22._12_2_ = 0x63b0;
          auVar22._14_2_ = 0x63b0;
          auVar389 = NEON_sqrdmulh(auVar311,auVar22,2);
          auVar389 = auVar389 ^ (auVar389 ^ auVar311) & auVar322;
          auVar311 = NEON_sqrdmulh(auVar347,auVar347,2);
          auVar390._0_2_ = auVar311._0_2_ >> 0xf;
          auVar390._2_2_ = auVar311._2_2_ >> 0xf;
          auVar390._4_2_ = auVar311._4_2_ >> 0xf;
          auVar390._6_2_ = auVar311._6_2_ >> 0xf;
          auVar390._8_2_ = auVar311._8_2_ >> 0xf;
          auVar390._10_2_ = auVar311._10_2_ >> 0xf;
          auVar390._12_2_ = auVar311._12_2_ >> 0xf;
          auVar390._14_2_ = auVar311._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar311,auVar390,2);
          auVar318 = NEON_sqrdmulh(auVar347,auVar305,2);
          auVar391._0_2_ = auVar318._0_2_ + (auVar311._0_2_ >> 2);
          auVar391._2_2_ = auVar318._2_2_ + (auVar311._2_2_ >> 2);
          auVar391._4_2_ = auVar318._4_2_ + (auVar311._4_2_ >> 2);
          auVar391._6_2_ = auVar318._6_2_ + (auVar311._6_2_ >> 2);
          auVar391._8_2_ = auVar318._8_2_ + (auVar311._8_2_ >> 2);
          auVar391._10_2_ = auVar318._10_2_ + (auVar311._10_2_ >> 2);
          auVar391._12_2_ = auVar318._12_2_ + (auVar311._12_2_ >> 2);
          auVar391._14_2_ = auVar318._14_2_ + (auVar311._14_2_ >> 2);
          auVar28._8_2_ = 0x2aab;
          auVar28._0_8_ = 0x2aab2aab2aab2aab;
          auVar28._10_2_ = 0x2aab;
          auVar28._12_2_ = 0x2aab;
          auVar28._14_2_ = 0x2aab;
          auVar311 = NEON_sqrdmulh(auVar391,auVar28,2);
          auVar350._0_2_ = auVar311._0_2_ + auVar347._0_2_;
          auVar350._2_2_ = auVar311._2_2_ + auVar347._2_2_;
          auVar350._4_2_ = auVar311._4_2_ + auVar347._4_2_;
          auVar350._6_2_ = auVar311._6_2_ + auVar347._6_2_;
          auVar350._8_2_ = auVar311._8_2_ + auVar347._8_2_;
          auVar350._10_2_ = auVar311._10_2_ + auVar347._10_2_;
          auVar350._12_2_ = auVar311._12_2_ + auVar347._12_2_;
          auVar350._14_2_ = auVar311._14_2_ + auVar347._14_2_;
          auVar392._0_2_ = auVar350._0_2_ >> 0xf;
          auVar392._2_2_ = auVar350._2_2_ >> 0xf;
          auVar392._4_2_ = auVar350._4_2_ >> 0xf;
          auVar392._6_2_ = auVar350._6_2_ >> 0xf;
          auVar392._8_2_ = auVar350._8_2_ >> 0xf;
          auVar392._10_2_ = auVar350._10_2_ >> 0xf;
          auVar392._12_2_ = auVar350._12_2_ >> 0xf;
          auVar392._14_2_ = auVar350._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar350,auVar392,2);
          auVar306._0_2_ = auVar305._0_2_ + (auVar311._0_2_ >> 1);
          auVar306._2_2_ = auVar305._2_2_ + (auVar311._2_2_ >> 1);
          auVar306._4_2_ = auVar305._4_2_ + (auVar311._4_2_ >> 1);
          auVar306._6_2_ = auVar305._6_2_ + (auVar311._6_2_ >> 1);
          auVar306._8_2_ = auVar305._8_2_ + (auVar311._8_2_ >> 1);
          auVar306._10_2_ = auVar305._10_2_ + (auVar311._10_2_ >> 1);
          auVar306._12_2_ = auVar305._12_2_ + (auVar311._12_2_ >> 1);
          auVar306._14_2_ = auVar305._14_2_ + (auVar311._14_2_ >> 1);
          auVar16._8_2_ = 0x70f6;
          auVar16._0_8_ = 0x70f670f670f670f6;
          auVar16._10_2_ = 0x70f6;
          auVar16._12_2_ = 0x70f6;
          auVar16._14_2_ = 0x70f6;
          auVar311 = NEON_sqrdmulh(auVar16,auVar306,2);
          bVar269 = (byte)(uVar254 >> 8);
          uVar270 = (undefined1)((ushort)((short)(auVar304._0_8_ >> 0x10) + sVar141) >> 8);
          uVar271 = (undefined1)((ushort)((short)(auVar304._0_8_ >> 0x20) + sVar143) >> 8);
          uVar272 = (undefined1)((ushort)((short)(auVar304._0_8_ >> 0x30) + sVar145) >> 8);
          uVar84 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(
                                                  bVar269 & 2) << 8) & 0x2ffffff)) & 0x2ffffffffff))
                   & 0x2ffffffffffffff;
          bVar273 = (byte)((ushort)(auVar304._8_2_ + sVar147) >> 8);
          auVar376._0_10_ = CONCAT19(bVar273 & 2,(unkuint9)uVar84);
          auVar376[10] = 0;
          bVar274 = (byte)((ushort)(auVar304._10_2_ + sVar149) >> 8);
          auVar376[0xb] = bVar274 & 2;
          auVar378[0xc] = 0;
          auVar378._0_12_ = auVar376;
          bVar275 = (byte)((ushort)(auVar304._12_2_ + sVar151) >> 8);
          auVar378[0xd] = bVar275 & 2;
          auVar393[0xe] = 0;
          auVar393._0_14_ = auVar378;
          bVar276 = (byte)((ushort)(auVar304._14_2_ + sVar153) >> 8);
          auVar393[0xf] = bVar276 & 2;
          auVar17._8_2_ = 0x70f6;
          auVar17._0_8_ = 0x70f670f670f670f6;
          auVar17._10_2_ = 0x70f6;
          auVar17._12_2_ = 0x70f6;
          auVar17._14_2_ = 0x70f6;
          auVar307 = NEON_sqadd(auVar17,auVar311,2);
          auVar394._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar394._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar394._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar394._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar394._8_2_ = -(ushort)((short)(auVar376._0_10_ >> 0x40) == 0);
          auVar394._10_2_ = -(ushort)(auVar376._10_2_ == 0);
          auVar394._12_2_ = -(ushort)(auVar378._12_2_ == 0);
          auVar394._14_2_ = -(ushort)(auVar393._14_2_ == 0);
          auVar23._8_2_ = 0x63b0;
          auVar23._0_8_ = 0x63b063b063b063b0;
          auVar23._10_2_ = 0x63b0;
          auVar23._12_2_ = 0x63b0;
          auVar23._14_2_ = 0x63b0;
          auVar311 = NEON_sqrdmulh(auVar307,auVar23,2);
          auVar307 = auVar307 ^ (auVar307 ^ auVar311) & ~auVar394;
          uVar84 = CONCAT17(uVar249,(uint7)(CONCAT15(uVar248,(uint5)(CONCAT13(uVar247,(uint3)(
                                                  bVar246 & 8) << 8) & 0x8ffffff)) & 0x8ffffffffff))
                   & 0x8ffffffffffffff;
          auVar323._0_10_ = CONCAT19(bVar250 & 8,(unkuint9)uVar84);
          auVar323[10] = 0;
          auVar323[0xb] = bVar251 & 8;
          auVar335[0xc] = 0;
          auVar335._0_12_ = auVar323;
          auVar335[0xd] = bVar252 & 8;
          auVar351[0xe] = 0;
          auVar351._0_14_ = auVar335;
          auVar351[0xf] = bVar253 & 8;
          auVar352._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar352._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar352._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar352._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar352._8_2_ = -(ushort)((short)(auVar323._0_10_ >> 0x40) == 0);
          auVar352._10_2_ = -(ushort)(auVar323._10_2_ == 0);
          auVar352._12_2_ = -(ushort)(auVar335._12_2_ == 0);
          auVar352._14_2_ = -(ushort)(auVar351._14_2_ == 0);
          auVar318._8_2_ = 0x4da3;
          auVar318._0_8_ = 0x4da34da34da34da3;
          auVar318._10_2_ = 0x4da3;
          auVar318._12_2_ = 0x4da3;
          auVar318._14_2_ = 0x4da3;
          auVar311 = NEON_sqrdmulh(auVar296,auVar318,2);
          auVar296 = auVar296 ^ (auVar296 ^ auVar311) & ~auVar352;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 8) << 8) & 0x8ffffff)) & 0x8ffffffffff))
                   & 0x8ffffffffffffff;
          auVar324._0_10_ = CONCAT19(bVar148 & 8,(unkuint9)uVar84);
          auVar324[10] = 0;
          auVar324[0xb] = bVar150 & 8;
          auVar336[0xc] = 0;
          auVar336._0_12_ = auVar324;
          auVar336[0xd] = bVar152 & 8;
          auVar353[0xe] = 0;
          auVar353._0_14_ = auVar336;
          auVar353[0xf] = bVar154 & 8;
          auVar354._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar354._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar354._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar354._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar354._8_2_ = -(ushort)((short)(auVar324._0_10_ >> 0x40) == 0);
          auVar354._10_2_ = -(ushort)(auVar324._10_2_ == 0);
          auVar354._12_2_ = -(ushort)(auVar336._12_2_ == 0);
          auVar354._14_2_ = -(ushort)(auVar353._14_2_ == 0);
          auVar347._8_2_ = 0x4da3;
          auVar347._0_8_ = 0x4da34da34da34da3;
          auVar347._10_2_ = 0x4da3;
          auVar347._12_2_ = 0x4da3;
          auVar347._14_2_ = 0x4da3;
          auVar311 = NEON_sqrdmulh(auVar385,auVar347,2);
          auVar385 = auVar385 ^ (auVar385 ^ auVar311) & ~auVar354;
          uVar84 = CONCAT17(uVar286,(uint7)(CONCAT15(uVar285,(uint5)(CONCAT13(uVar284,(uint3)(
                                                  bVar283 & 8) << 8) & 0x8ffffff)) & 0x8ffffffffff))
                   & 0x8ffffffffffffff;
          auVar325._0_10_ = CONCAT19(bVar287 & 8,(unkuint9)uVar84);
          auVar325[10] = 0;
          auVar325[0xb] = bVar288 & 8;
          auVar337[0xc] = 0;
          auVar337._0_12_ = auVar325;
          auVar337[0xd] = bVar289 & 8;
          auVar355[0xe] = 0;
          auVar355._0_14_ = auVar337;
          auVar355[0xf] = bVar290 & 8;
          auVar356._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar356._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar356._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar356._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar356._8_2_ = -(ushort)((short)(auVar325._0_10_ >> 0x40) == 0);
          auVar356._10_2_ = -(ushort)(auVar325._10_2_ == 0);
          auVar356._12_2_ = -(ushort)(auVar337._12_2_ == 0);
          auVar356._14_2_ = -(ushort)(auVar355._14_2_ == 0);
          auVar379._8_2_ = 0x4da3;
          auVar379._0_8_ = 0x4da34da34da34da3;
          auVar379._10_2_ = 0x4da3;
          auVar379._12_2_ = 0x4da3;
          auVar379._14_2_ = 0x4da3;
          auVar311 = NEON_sqrdmulh(auVar389,auVar379,2);
          auVar64[8] = 0x53;
          auVar64._0_8_ = 0x1153115311531153;
          auVar64[9] = 0x11;
          auVar64[10] = 0x53;
          auVar64[0xb] = 0x11;
          auVar64[0xc] = 0x53;
          auVar64[0xd] = 0x11;
          auVar64[0xe] = 0x53;
          auVar64[0xf] = 0x11;
          auVar63[8] = 0x53;
          auVar63._0_8_ = 0x1153115311531153;
          auVar63[9] = 0x11;
          auVar63[10] = 0x53;
          auVar63[0xb] = 0x11;
          auVar63[0xc] = 0x53;
          auVar63[0xd] = 0x11;
          auVar63[0xe] = 0x53;
          auVar63[0xf] = 0x11;
          auVar62[8] = 0x53;
          auVar62._0_8_ = 0x1153115311531153;
          auVar62[9] = 0x11;
          auVar62[10] = 0x53;
          auVar62[0xb] = 0x11;
          auVar62[0xc] = 0x53;
          auVar62[0xd] = 0x11;
          auVar62[0xe] = 0x53;
          auVar62[0xf] = 0x11;
          auVar61[8] = 0x53;
          auVar61._0_8_ = 0x1153115311531153;
          auVar61[9] = 0x11;
          auVar61[10] = 0x53;
          auVar61[0xb] = 0x11;
          auVar61[0xc] = 0x53;
          auVar61[0xd] = 0x11;
          auVar61[0xe] = 0x53;
          auVar61[0xf] = 0x11;
          auVar60[8] = 0x53;
          auVar60._0_8_ = 0x1153115311531153;
          auVar60[9] = 0x11;
          auVar60[10] = 0x53;
          auVar60[0xb] = 0x11;
          auVar60[0xc] = 0x53;
          auVar60[0xd] = 0x11;
          auVar60[0xe] = 0x53;
          auVar60[0xf] = 0x11;
          auVar69._8_8_ = uVar104;
          auVar69._0_8_ = 0x2f172f172f172f17;
          auVar68._8_8_ = uVar104;
          auVar68._0_8_ = 0x2f172f172f172f17;
          auVar67._8_8_ = uVar104;
          auVar67._0_8_ = 0x2f172f172f172f17;
          auVar66._8_8_ = uVar104;
          auVar66._0_8_ = 0x2f172f172f172f17;
          auVar65._8_8_ = uVar104;
          auVar65._0_8_ = 0x2f172f172f172f17;
          auVar389 = auVar389 ^ (auVar389 ^ auVar311) & ~auVar356;
          uVar84 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(ushort
                                                  )((bVar269 & 4) << 8)) & 0x4ffffff)) &
                                           0x4ffffffffff)) & 0x4ffffffffffffff;
          auVar326._0_10_ = CONCAT19(bVar273 & 4,(unkuint9)uVar84);
          auVar326[10] = 0;
          auVar326[0xb] = bVar274 & 4;
          auVar338[0xc] = 0;
          auVar338._0_12_ = auVar326;
          auVar338[0xd] = bVar275 & 4;
          auVar357[0xe] = 0;
          auVar357._0_14_ = auVar338;
          auVar357[0xf] = bVar276 & 4;
          auVar358._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar358._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar358._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar358._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar358._8_2_ = -(ushort)((short)(auVar326._0_10_ >> 0x40) == 0);
          auVar358._10_2_ = -(ushort)(auVar326._10_2_ == 0);
          auVar358._12_2_ = -(ushort)(auVar338._12_2_ == 0);
          auVar358._14_2_ = -(ushort)(auVar357._14_2_ == 0);
          auVar396._8_2_ = 0x4da3;
          auVar396._0_8_ = 0x4da34da34da34da3;
          auVar396._10_2_ = 0x4da3;
          auVar396._12_2_ = 0x4da3;
          auVar396._14_2_ = 0x4da3;
          auVar311 = NEON_sqrdmulh(auVar307,auVar396,2);
          auVar307 = auVar307 ^ (auVar307 ^ auVar311) & ~auVar358;
          uVar84 = CONCAT17(uVar249,(uint7)(CONCAT15(uVar248,(uint5)(CONCAT13(uVar247,(uint3)(
                                                  bVar246 & 0x10) << 8) & 0x10ffffff)) &
                                           0x10ffffffffff)) & 0x10ffffffffffffff;
          auVar327._0_10_ = CONCAT19(bVar250 & 0x10,(unkuint9)uVar84);
          auVar327[10] = 0;
          auVar327[0xb] = bVar251 & 0x10;
          auVar339[0xc] = 0;
          auVar339._0_12_ = auVar327;
          auVar339[0xd] = bVar252 & 0x10;
          auVar359[0xe] = 0;
          auVar359._0_14_ = auVar339;
          auVar359[0xf] = bVar253 & 0x10;
          auVar360._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar360._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar360._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar360._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar360._8_2_ = -(ushort)((short)(auVar327._0_10_ >> 0x40) == 0);
          auVar360._10_2_ = -(ushort)(auVar327._10_2_ == 0);
          auVar360._12_2_ = -(ushort)(auVar339._12_2_ == 0);
          auVar360._14_2_ = -(ushort)(auVar359._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar296,auVar65,2);
          auVar296 = auVar296 ^ (auVar296 ^ auVar311) & ~auVar360;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 0x10) << 8) & 0x10ffffff)) &
                                           0x10ffffffffff)) & 0x10ffffffffffffff;
          auVar328._0_10_ = CONCAT19(bVar148 & 0x10,(unkuint9)uVar84);
          auVar328[10] = 0;
          auVar328[0xb] = bVar150 & 0x10;
          auVar340[0xc] = 0;
          auVar340._0_12_ = auVar328;
          auVar340[0xd] = bVar152 & 0x10;
          auVar361[0xe] = 0;
          auVar361._0_14_ = auVar340;
          auVar361[0xf] = bVar154 & 0x10;
          auVar362._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar362._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar362._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar362._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar362._8_2_ = -(ushort)((short)(auVar328._0_10_ >> 0x40) == 0);
          auVar362._10_2_ = -(ushort)(auVar328._10_2_ == 0);
          auVar362._12_2_ = -(ushort)(auVar340._12_2_ == 0);
          auVar362._14_2_ = -(ushort)(auVar361._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar385,auVar66,2);
          auVar385 = auVar385 ^ (auVar385 ^ auVar311) & ~auVar362;
          uVar84 = CONCAT17(uVar286,(uint7)(CONCAT15(uVar285,(uint5)(CONCAT13(uVar284,(uint3)(
                                                  bVar283 & 0x10) << 8) & 0x10ffffff)) &
                                           0x10ffffffffff)) & 0x10ffffffffffffff;
          auVar329._0_10_ = CONCAT19(bVar287 & 0x10,(unkuint9)uVar84);
          auVar329[10] = 0;
          auVar329[0xb] = bVar288 & 0x10;
          auVar341[0xc] = 0;
          auVar341._0_12_ = auVar329;
          auVar341[0xd] = bVar289 & 0x10;
          auVar363[0xe] = 0;
          auVar363._0_14_ = auVar341;
          auVar363[0xf] = bVar290 & 0x10;
          auVar364._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar364._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar364._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar364._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar364._8_2_ = -(ushort)((short)(auVar329._0_10_ >> 0x40) == 0);
          auVar364._10_2_ = -(ushort)(auVar329._10_2_ == 0);
          auVar364._12_2_ = -(ushort)(auVar341._12_2_ == 0);
          auVar364._14_2_ = -(ushort)(auVar363._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar389,auVar67,2);
          auVar389 = auVar389 ^ (auVar389 ^ auVar311) & ~auVar364;
          uVar84 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(
                                                  bVar269 & 8) << 8) & 0x8ffffff)) & 0x8ffffffffff))
                   & 0x8ffffffffffffff;
          auVar330._0_10_ = CONCAT19(bVar273 & 8,(unkuint9)uVar84);
          auVar330[10] = 0;
          auVar330[0xb] = bVar274 & 8;
          auVar342[0xc] = 0;
          auVar342._0_12_ = auVar330;
          auVar342[0xd] = bVar275 & 8;
          auVar365[0xe] = 0;
          auVar365._0_14_ = auVar342;
          auVar365[0xf] = bVar276 & 8;
          auVar366._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar366._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar366._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar366._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar366._8_2_ = -(ushort)((short)(auVar330._0_10_ >> 0x40) == 0);
          auVar366._10_2_ = -(ushort)(auVar330._10_2_ == 0);
          auVar366._12_2_ = -(ushort)(auVar342._12_2_ == 0);
          auVar366._14_2_ = -(ushort)(auVar365._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar307,auVar68,2);
          auVar307 = auVar307 ^ (auVar307 ^ auVar311) & ~auVar366;
          uVar84 = CONCAT17(uVar249,(uint7)(CONCAT15(uVar248,(uint5)(CONCAT13(uVar247,(uint3)(ushort
                                                  )((bVar246 & 0x20) << 8)) & 0x20ffffff)) &
                                           0x20ffffffffff)) & 0x20ffffffffffffff;
          auVar331._0_10_ = CONCAT19(bVar250 & 0x20,(unkuint9)uVar84);
          auVar331[10] = 0;
          auVar331[0xb] = bVar251 & 0x20;
          auVar343[0xc] = 0;
          auVar343._0_12_ = auVar331;
          auVar343[0xd] = bVar252 & 0x20;
          auVar367[0xe] = 0;
          auVar367._0_14_ = auVar343;
          auVar367[0xf] = bVar253 & 0x20;
          auVar368._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar368._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar368._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar368._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar368._8_2_ = -(ushort)((short)(auVar331._0_10_ >> 0x40) == 0);
          auVar368._10_2_ = -(ushort)(auVar331._10_2_ == 0);
          auVar368._12_2_ = -(ushort)(auVar343._12_2_ == 0);
          auVar368._14_2_ = -(ushort)(auVar367._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar296,auVar60,2);
          auVar296 = auVar296 ^ (auVar296 ^ auVar311) & ~auVar368;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(ushort
                                                  )((bVar140 & 0x20) << 8)) & 0x20ffffff)) &
                                           0x20ffffffffff)) & 0x20ffffffffffffff;
          auVar332._0_10_ = CONCAT19(bVar148 & 0x20,(unkuint9)uVar84);
          auVar332[10] = 0;
          auVar332[0xb] = bVar150 & 0x20;
          auVar344[0xc] = 0;
          auVar344._0_12_ = auVar332;
          auVar344[0xd] = bVar152 & 0x20;
          auVar369[0xe] = 0;
          auVar369._0_14_ = auVar344;
          auVar369[0xf] = bVar154 & 0x20;
          auVar370._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar370._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar370._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar370._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar370._8_2_ = -(ushort)((short)(auVar332._0_10_ >> 0x40) == 0);
          auVar370._10_2_ = -(ushort)(auVar332._10_2_ == 0);
          auVar370._12_2_ = -(ushort)(auVar344._12_2_ == 0);
          auVar370._14_2_ = -(ushort)(auVar369._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar385,auVar61,2);
          auVar385 = auVar385 ^ (auVar385 ^ auVar311) & ~auVar370;
          uVar84 = CONCAT17(uVar286,(uint7)(CONCAT15(uVar285,(uint5)(CONCAT13(uVar284,(uint3)(ushort
                                                  )((bVar283 & 0x20) << 8)) & 0x20ffffff)) &
                                           0x20ffffffffff)) & 0x20ffffffffffffff;
          auVar333._0_10_ = CONCAT19(bVar287 & 0x20,(unkuint9)uVar84);
          auVar333[10] = 0;
          auVar333[0xb] = bVar288 & 0x20;
          auVar345[0xc] = 0;
          auVar345._0_12_ = auVar333;
          auVar345[0xd] = bVar289 & 0x20;
          auVar371[0xe] = 0;
          auVar371._0_14_ = auVar345;
          auVar371[0xf] = bVar290 & 0x20;
          auVar372._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar372._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar372._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar372._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar372._8_2_ = -(ushort)((short)(auVar333._0_10_ >> 0x40) == 0);
          auVar372._10_2_ = -(ushort)(auVar333._10_2_ == 0);
          auVar372._12_2_ = -(ushort)(auVar345._12_2_ == 0);
          auVar372._14_2_ = -(ushort)(auVar371._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar389,auVar62,2);
          auVar389 = auVar389 ^ (auVar389 ^ auVar311) & ~auVar372;
          uVar84 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(
                                                  bVar269 & 0x10) << 8) & 0x10ffffff)) &
                                           0x10ffffffffff)) & 0x10ffffffffffffff;
          auVar334._0_10_ = CONCAT19(bVar273 & 0x10,(unkuint9)uVar84);
          auVar334[10] = 0;
          auVar334[0xb] = bVar274 & 0x10;
          auVar346[0xc] = 0;
          auVar346._0_12_ = auVar334;
          auVar346[0xd] = bVar275 & 0x10;
          auVar373[0xe] = 0;
          auVar373._0_14_ = auVar346;
          auVar373[0xf] = bVar276 & 0x10;
          auVar374._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar374._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar374._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar374._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar374._8_2_ = -(ushort)((short)(auVar334._0_10_ >> 0x40) == 0);
          auVar374._10_2_ = -(ushort)(auVar334._10_2_ == 0);
          auVar374._12_2_ = -(ushort)(auVar346._12_2_ == 0);
          auVar374._14_2_ = -(ushort)(auVar373._14_2_ == 0);
          auVar311 = NEON_sqrdmulh(auVar307,auVar63,2);
          auVar307 = auVar307 ^ (auVar307 ^ auVar311) & ~auVar374;
          auVar59._8_8_ = auVar115._8_8_;
          auVar59._0_8_ = 0x258025802580258;
          uVar84 = CONCAT17(uVar249,(uint7)(CONCAT15(uVar248,(uint5)(CONCAT13(uVar247,(uint3)(ushort
                                                  )((uVar232 >> 8 & 0x40) << 8)) & 0x40ffffff)) &
                                           0x40ffffffffff)) & 0x40ffffffffffffff;
          auVar233._0_10_ = CONCAT19(bVar250 & 0x40,(unkuint9)uVar84);
          auVar233[10] = 0;
          auVar233[0xb] = bVar251 & 0x40;
          auVar234[0xc] = 0;
          auVar234._0_12_ = auVar233;
          auVar234[0xd] = bVar252 & 0x40;
          auVar235[0xe] = 0;
          auVar235._0_14_ = auVar234;
          auVar235[0xf] = bVar253 & 0x40;
          auVar236._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar236._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar236._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar236._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar236._8_2_ = -(ushort)((short)(auVar233._0_10_ >> 0x40) == 0);
          auVar236._10_2_ = -(ushort)(auVar233._10_2_ == 0);
          auVar236._12_2_ = -(ushort)(auVar234._12_2_ == 0);
          auVar236._14_2_ = -(ushort)(auVar235._14_2_ == 0);
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(ushort
                                                  )((uVar217 >> 8 & 0x40) << 8)) & 0x40ffffff)) &
                                           0x40ffffffffff)) & 0x40ffffffffffffff;
          auVar218._0_10_ = CONCAT19(bVar148 & 0x40,(unkuint9)uVar84);
          auVar218[10] = 0;
          auVar218[0xb] = bVar150 & 0x40;
          auVar220[0xc] = 0;
          auVar220._0_12_ = auVar218;
          auVar220[0xd] = bVar152 & 0x40;
          auVar223[0xe] = 0;
          auVar223._0_14_ = auVar220;
          auVar223[0xf] = bVar154 & 0x40;
          auVar311 = NEON_sqrdmulh(auVar296,auVar59,2);
          auVar311 = auVar311 ^ (auVar311 ^ auVar296) & auVar236;
          auVar224._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar224._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar224._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar224._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar224._8_2_ = -(ushort)((short)(auVar218._0_10_ >> 0x40) == 0);
          auVar224._10_2_ = -(ushort)(auVar218._10_2_ == 0);
          auVar224._12_2_ = -(ushort)(auVar220._12_2_ == 0);
          auVar224._14_2_ = -(ushort)(auVar223._14_2_ == 0);
          auVar318 = NEON_sqrdmulh(auVar385,auVar59,2);
          uVar84 = CONCAT17(uVar286,(uint7)(CONCAT15(uVar285,(uint5)(CONCAT13(uVar284,(uint3)(ushort
                                                  )((uVar277 >> 8 & 0x40) << 8)) & 0x40ffffff)) &
                                           0x40ffffffffff)) & 0x40ffffffffffffff;
          auVar278._0_10_ = CONCAT19(bVar287 & 0x40,(unkuint9)uVar84);
          auVar278[10] = 0;
          auVar278[0xb] = bVar288 & 0x40;
          auVar279[0xc] = 0;
          auVar279._0_12_ = auVar278;
          auVar279[0xd] = bVar289 & 0x40;
          auVar281[0xe] = 0;
          auVar281._0_14_ = auVar279;
          auVar281[0xf] = bVar290 & 0x40;
          auVar318 = auVar318 ^ (auVar318 ^ auVar385) & auVar224;
          auVar282._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar282._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar282._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar282._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar282._8_2_ = -(ushort)((short)(auVar278._0_10_ >> 0x40) == 0);
          auVar282._10_2_ = -(ushort)(auVar278._10_2_ == 0);
          auVar282._12_2_ = -(ushort)(auVar279._12_2_ == 0);
          auVar282._14_2_ = -(ushort)(auVar281._14_2_ == 0);
          auVar396 = NEON_sqrdmulh(auVar389,auVar59,2);
          auVar396 = auVar396 ^ (auVar396 ^ auVar389) & auVar282;
          uVar84 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(ushort
                                                  )((bVar269 & 0x20) << 8)) & 0x20ffffff)) &
                                           0x20ffffffffff)) & 0x20ffffffffffffff;
          auVar291._0_10_ = CONCAT19(bVar273 & 0x20,(unkuint9)uVar84);
          auVar291[10] = 0;
          auVar291[0xb] = bVar274 & 0x20;
          auVar292[0xc] = 0;
          auVar292._0_12_ = auVar291;
          auVar292[0xd] = bVar275 & 0x20;
          auVar297[0xe] = 0;
          auVar297._0_14_ = auVar292;
          auVar297[0xf] = bVar276 & 0x20;
          sVar187 = -(ushort)(sVar187 == 0);
          sVar209 = -(ushort)(sVar209 == 0);
          sVar210 = -(ushort)(sVar210 == 0);
          sVar211 = -(ushort)(sVar211 == 0);
          uVar217 = -(ushort)(sVar212 == 0);
          uVar232 = -(ushort)(sVar213 == 0);
          uVar277 = -(ushort)(sVar214 == 0);
          uVar216 = -(ushort)(sVar215 == 0);
          auVar298._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar298._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar298._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar298._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar298._8_2_ = -(ushort)((short)(auVar291._0_10_ >> 0x40) == 0);
          auVar298._10_2_ = -(ushort)(auVar291._10_2_ == 0);
          auVar298._12_2_ = -(ushort)(auVar292._12_2_ == 0);
          auVar298._14_2_ = -(ushort)(auVar297._14_2_ == 0);
          auVar379 = NEON_sqrdmulh(auVar307,auVar59,2);
          uVar84 = CONCAT26(sVar211,CONCAT24(sVar210,CONCAT22(sVar209,sVar187))) &
                   0x7fff7fff7fff7fff;
          auVar379 = auVar379 ^ (auVar379 ^ auVar307) & auVar298;
          uVar94 = CONCAT17(uVar272,(uint7)(CONCAT15(uVar271,(uint5)(CONCAT13(uVar270,(uint3)(ushort
                                                  )((uVar254 >> 8 & 0x40) << 8)) & 0x40ffffff)) &
                                           0x40ffffffffff)) & 0x40ffffffffffffff;
          auVar255._0_10_ = CONCAT19(bVar273 & 0x40,(unkuint9)uVar94);
          auVar255[10] = 0;
          auVar255[0xb] = bVar274 & 0x40;
          auVar256[0xc] = 0;
          auVar256._0_12_ = auVar255;
          auVar256[0xd] = bVar275 & 0x40;
          auVar257[0xe] = 0;
          auVar257._0_14_ = auVar256;
          auVar257[0xf] = bVar276 & 0x40;
          auVar196[0] = (byte)uVar84 | auVar311[0] & ~(byte)sVar187;
          auVar196[1] = (byte)(uVar84 >> 8) | auVar311[1] & ~(byte)((ushort)sVar187 >> 8);
          auVar196[2] = (byte)(uVar84 >> 0x10) | auVar311[2] & ~(byte)sVar209;
          auVar196[3] = (byte)(uVar84 >> 0x18) | auVar311[3] & ~(byte)((ushort)sVar209 >> 8);
          auVar196[4] = (byte)(uVar84 >> 0x20) | auVar311[4] & ~(byte)sVar210;
          auVar196[5] = (byte)(uVar84 >> 0x28) | auVar311[5] & ~(byte)((ushort)sVar210 >> 8);
          auVar196[6] = (byte)(uVar84 >> 0x30) | auVar311[6] & ~(byte)sVar211;
          auVar196[7] = (byte)(uVar84 >> 0x38) | auVar311[7] & ~(byte)((ushort)sVar211 >> 8);
          auVar196[8] = (byte)(uVar217 & 0x7fff) | auVar311[8] & ~(byte)uVar217;
          auVar196[9] = (byte)((uVar217 & 0x7fff) >> 8) | auVar311[9] & ~(byte)(uVar217 >> 8);
          auVar196[10] = (byte)(uVar232 & 0x7fff) | auVar311[10] & ~(byte)uVar232;
          auVar196[0xb] = (byte)((uVar232 & 0x7fff) >> 8) | auVar311[0xb] & ~(byte)(uVar232 >> 8);
          auVar196[0xc] = (byte)(uVar277 & 0x7fff) | auVar311[0xc] & ~(byte)uVar277;
          auVar196[0xd] = (byte)((uVar277 & 0x7fff) >> 8) | auVar311[0xd] & ~(byte)(uVar277 >> 8);
          auVar196[0xe] = (byte)(uVar216 & 0x7fff) | auVar311[0xe] & ~(byte)uVar216;
          auVar196[0xf] = (byte)((uVar216 & 0x7fff) >> 8) | auVar311[0xf] & ~(byte)(uVar216 >> 8);
          auVar315._8_2_ = 0xb;
          auVar315._0_8_ = 0xb000b000b000b;
          auVar315._10_2_ = 0xb;
          auVar315._12_2_ = 0xb;
          auVar315._14_2_ = 0xb;
          auVar258._0_2_ = -(ushort)((short)uVar94 == 0);
          auVar258._2_2_ = -(ushort)((short)(uVar94 >> 0x10) == 0);
          auVar258._4_2_ = -(ushort)((short)(uVar94 >> 0x20) == 0);
          auVar258._6_2_ = -(ushort)((short)(uVar94 >> 0x30) == 0);
          auVar258._8_2_ = -(ushort)((short)(auVar255._0_10_ >> 0x40) == 0);
          auVar258._10_2_ = -(ushort)(auVar255._10_2_ == 0);
          auVar258._12_2_ = -(ushort)(auVar256._12_2_ == 0);
          auVar258._14_2_ = -(ushort)(auVar257._14_2_ == 0);
          auVar347 = NEON_sqrdmulh(auVar379,auVar315,2);
          auVar30._8_2_ = 0x7fff;
          auVar30._0_8_ = 0x7fff7fff7fff7fff;
          auVar30._10_2_ = 0x7fff;
          auVar30._12_2_ = 0x7fff;
          auVar30._14_2_ = 0x7fff;
          auVar311 = NEON_srhadd(auVar196,auVar30,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar379) & auVar258;
          auVar38._8_2_ = 0xc3c4;
          auVar38._0_8_ = 0xc3c4c3c4c3c4c3c4;
          auVar38._10_2_ = 0xc3c4;
          auVar38._12_2_ = 0xc3c4;
          auVar38._14_2_ = 0xc3c4;
          auVar379 = NEON_sqrdmulh(auVar311,auVar38,2);
          auVar302._0_10_ = CONCAT19(0x5a,CONCAT18(0x5a,0x5a5a5a5a5a5a5a5a));
          auVar302[10] = 0x5a;
          auVar302[0xb] = 0x5a;
          auVar303[0xc] = 0x5a;
          auVar303._0_12_ = auVar302;
          auVar303[0xd] = 0x5a;
          auVar308[0xe] = 0x5a;
          auVar308._0_14_ = auVar303;
          auVar308[0xf] = 0x5a;
          auVar259._0_2_ = auVar379._0_2_ + 0x5a5a;
          auVar259._2_2_ = auVar379._2_2_ + 0x5a5a;
          auVar259._4_2_ = auVar379._4_2_ + 0x5a5a;
          auVar259._6_2_ = auVar379._6_2_ + 0x5a5a;
          sVar187 = (short)((unkuint10)auVar302._0_10_ >> 0x40);
          auVar259._8_2_ = auVar379._8_2_ + sVar187;
          sVar209 = auVar302._10_2_;
          auVar259._10_2_ = auVar379._10_2_ + sVar209;
          sVar210 = auVar303._12_2_;
          auVar259._12_2_ = auVar379._12_2_ + sVar210;
          sVar211 = auVar308._14_2_;
          auVar259._14_2_ = auVar379._14_2_ + sVar211;
          auVar379 = NEON_sqrdmulh(auVar311,auVar259,2);
          auVar299._0_2_ = 0x2000 - auVar379._0_2_;
          auVar299._2_2_ = 0x2000 - auVar379._2_2_;
          auVar299._4_2_ = 0x2000 - auVar379._4_2_;
          auVar299._6_2_ = 0x2000 - auVar379._6_2_;
          auVar299._8_2_ = 0x2000 - auVar379._8_2_;
          auVar299._10_2_ = 0x2000 - auVar379._10_2_;
          auVar299._12_2_ = 0x2000 - auVar379._12_2_;
          auVar299._14_2_ = 0x2000 - auVar379._14_2_;
          auVar379 = NEON_sqrdmulh(auVar259,auVar299,2);
          auVar379 = NEON_sqshl(auVar379,2,2);
          auVar260._0_2_ = auVar379._0_2_ + auVar259._0_2_;
          auVar260._2_2_ = auVar379._2_2_ + auVar259._2_2_;
          auVar260._4_2_ = auVar379._4_2_ + auVar259._4_2_;
          auVar260._6_2_ = auVar379._6_2_ + auVar259._6_2_;
          auVar260._8_2_ = auVar379._8_2_ + auVar259._8_2_;
          auVar260._10_2_ = auVar379._10_2_ + auVar259._10_2_;
          auVar260._12_2_ = auVar379._12_2_ + auVar259._12_2_;
          auVar260._14_2_ = auVar379._14_2_ + auVar259._14_2_;
          auVar379 = NEON_sqrdmulh(auVar311,auVar260,2);
          auVar300._0_2_ = 0x2000 - auVar379._0_2_;
          auVar300._2_2_ = 0x2000 - auVar379._2_2_;
          auVar300._4_2_ = 0x2000 - auVar379._4_2_;
          auVar300._6_2_ = 0x2000 - auVar379._6_2_;
          auVar300._8_2_ = 0x2000 - auVar379._8_2_;
          auVar300._10_2_ = 0x2000 - auVar379._10_2_;
          auVar300._12_2_ = 0x2000 - auVar379._12_2_;
          auVar300._14_2_ = 0x2000 - auVar379._14_2_;
          auVar379 = NEON_sqrdmulh(auVar260,auVar300,2);
          auVar379 = NEON_sqshl(auVar379,2,2);
          auVar261._0_2_ = auVar379._0_2_ + auVar260._0_2_;
          auVar261._2_2_ = auVar379._2_2_ + auVar260._2_2_;
          auVar261._4_2_ = auVar379._4_2_ + auVar260._4_2_;
          auVar261._6_2_ = auVar379._6_2_ + auVar260._6_2_;
          auVar261._8_2_ = auVar379._8_2_ + auVar260._8_2_;
          auVar261._10_2_ = auVar379._10_2_ + auVar260._10_2_;
          auVar261._12_2_ = auVar379._12_2_ + auVar260._12_2_;
          auVar261._14_2_ = auVar379._14_2_ + auVar260._14_2_;
          auVar311 = NEON_sqrdmulh(auVar311,auVar261,2);
          auVar197._0_2_ = 0x2000 - auVar311._0_2_;
          auVar197._2_2_ = 0x2000 - auVar311._2_2_;
          auVar197._4_2_ = 0x2000 - auVar311._4_2_;
          auVar197._6_2_ = 0x2000 - auVar311._6_2_;
          auVar197._8_2_ = 0x2000 - auVar311._8_2_;
          auVar197._10_2_ = 0x2000 - auVar311._10_2_;
          auVar197._12_2_ = 0x2000 - auVar311._12_2_;
          auVar197._14_2_ = 0x2000 - auVar311._14_2_;
          auVar311 = NEON_sqrdmulh(auVar261,auVar197,2);
          auVar311 = NEON_sqshl(auVar311,2,2);
          auVar198._0_2_ = auVar311._0_2_ + auVar261._0_2_;
          auVar198._2_2_ = auVar311._2_2_ + auVar261._2_2_;
          auVar198._4_2_ = auVar311._4_2_ + auVar261._4_2_;
          auVar198._6_2_ = auVar311._6_2_ + auVar261._6_2_;
          auVar198._8_2_ = auVar311._8_2_ + auVar261._8_2_;
          auVar198._10_2_ = auVar311._10_2_ + auVar261._10_2_;
          auVar198._12_2_ = auVar311._12_2_ + auVar261._12_2_;
          auVar198._14_2_ = auVar311._14_2_ + auVar261._14_2_;
          sVar169 = -(ushort)(sVar169 == 0);
          sVar180 = -(ushort)(sVar180 == 0);
          sVar181 = -(ushort)(sVar181 == 0);
          sVar182 = -(ushort)(sVar182 == 0);
          uVar217 = -(ushort)(sVar183 == 0);
          uVar232 = -(ushort)(sVar184 == 0);
          uVar277 = -(ushort)(sVar185 == 0);
          uVar216 = -(ushort)(sVar186 == 0);
          auVar379 = NEON_sqshl(auVar198,1,2);
          uVar84 = CONCAT26(sVar182,CONCAT24(sVar181,CONCAT22(sVar180,sVar169))) &
                   0x7fff7fff7fff7fff;
          auVar301._0_2_ = -(ushort)(sVar73 < 1);
          auVar301._2_2_ = -(ushort)(sVar76 < 1);
          auVar301._4_2_ = -(ushort)(sVar110 < 1);
          auVar301._6_2_ = -(ushort)(sVar111 < 1);
          auVar301._8_2_ = -(ushort)(sVar112 < 1);
          auVar301._10_2_ = -(ushort)(sVar74 < 1);
          auVar301._12_2_ = -(ushort)(sVar113 < 1);
          auVar301._14_2_ = -(ushort)(sVar75 < 1);
          auVar262._0_2_ = 0x7fff - auVar379._0_2_;
          auVar262._2_2_ = 0x7fff - auVar379._2_2_;
          auVar262._4_2_ = 0x7fff - auVar379._4_2_;
          auVar262._6_2_ = 0x7fff - auVar379._6_2_;
          auVar262._8_2_ = 0x7fff - auVar379._8_2_;
          auVar262._10_2_ = 0x7fff - auVar379._10_2_;
          auVar262._12_2_ = 0x7fff - auVar379._12_2_;
          auVar262._14_2_ = 0x7fff - auVar379._14_2_;
          auVar170[0] = (byte)uVar84 | auVar318[0] & ~(byte)sVar169;
          auVar170[1] = (byte)(uVar84 >> 8) | auVar318[1] & ~(byte)((ushort)sVar169 >> 8);
          auVar170[2] = (byte)(uVar84 >> 0x10) | auVar318[2] & ~(byte)sVar180;
          auVar170[3] = (byte)(uVar84 >> 0x18) | auVar318[3] & ~(byte)((ushort)sVar180 >> 8);
          auVar170[4] = (byte)(uVar84 >> 0x20) | auVar318[4] & ~(byte)sVar181;
          auVar170[5] = (byte)(uVar84 >> 0x28) | auVar318[5] & ~(byte)((ushort)sVar181 >> 8);
          auVar170[6] = (byte)(uVar84 >> 0x30) | auVar318[6] & ~(byte)sVar182;
          auVar170[7] = (byte)(uVar84 >> 0x38) | auVar318[7] & ~(byte)((ushort)sVar182 >> 8);
          auVar170[8] = (byte)(uVar217 & 0x7fff) | auVar318[8] & ~(byte)uVar217;
          auVar170[9] = (byte)((uVar217 & 0x7fff) >> 8) | auVar318[9] & ~(byte)(uVar217 >> 8);
          auVar170[10] = (byte)(uVar232 & 0x7fff) | auVar318[10] & ~(byte)uVar232;
          auVar170[0xb] = (byte)((uVar232 & 0x7fff) >> 8) | auVar318[0xb] & ~(byte)(uVar232 >> 8);
          auVar170[0xc] = (byte)(uVar277 & 0x7fff) | auVar318[0xc] & ~(byte)uVar277;
          auVar170[0xd] = (byte)((uVar277 & 0x7fff) >> 8) | auVar318[0xd] & ~(byte)(uVar277 >> 8);
          auVar170[0xe] = (byte)(uVar216 & 0x7fff) | auVar318[0xe] & ~(byte)uVar216;
          auVar170[0xf] = (byte)((uVar216 & 0x7fff) >> 8) | auVar318[0xf] & ~(byte)(uVar216 >> 8);
          sVar155 = -(ushort)(sVar155 == 0);
          sVar159 = -(ushort)(sVar159 == 0);
          sVar160 = -(ushort)(sVar160 == 0);
          sVar161 = -(ushort)(sVar161 == 0);
          uVar254 = -(ushort)(sVar162 == 0);
          uVar164 = -(ushort)(sVar163 == 0);
          uVar166 = -(ushort)(sVar165 == 0);
          uVar168 = -(ushort)(sVar167 == 0);
          auVar379 = auVar379 ^ (auVar379 ^ auVar262) & auVar301;
          sVar128 = -(ushort)(sVar128 == 0);
          sVar141 = -(ushort)(sVar141 == 0);
          sVar143 = -(ushort)(sVar143 == 0);
          sVar145 = -(ushort)(sVar145 == 0);
          uVar217 = -(ushort)(sVar147 == 0);
          uVar232 = -(ushort)(sVar149 == 0);
          uVar277 = -(ushort)(sVar151 == 0);
          uVar216 = -(ushort)(sVar153 == 0);
          uVar84 = CONCAT26(sVar161,CONCAT24(sVar160,CONCAT22(sVar159,sVar155))) &
                   0x7fff7fff7fff7fff;
          auVar31._8_2_ = 0x7fff;
          auVar31._0_8_ = 0x7fff7fff7fff7fff;
          auVar31._10_2_ = 0x7fff;
          auVar31._12_2_ = 0x7fff;
          auVar31._14_2_ = 0x7fff;
          auVar311 = NEON_srhadd(auVar170,auVar31,2);
          auVar156[0] = (byte)uVar84 | auVar396[0] & ~(byte)sVar155;
          auVar156[1] = (byte)(uVar84 >> 8) | auVar396[1] & ~(byte)((ushort)sVar155 >> 8);
          auVar156[2] = (byte)(uVar84 >> 0x10) | auVar396[2] & ~(byte)sVar159;
          auVar156[3] = (byte)(uVar84 >> 0x18) | auVar396[3] & ~(byte)((ushort)sVar159 >> 8);
          auVar156[4] = (byte)(uVar84 >> 0x20) | auVar396[4] & ~(byte)sVar160;
          auVar156[5] = (byte)(uVar84 >> 0x28) | auVar396[5] & ~(byte)((ushort)sVar160 >> 8);
          auVar156[6] = (byte)(uVar84 >> 0x30) | auVar396[6] & ~(byte)sVar161;
          auVar156[7] = (byte)(uVar84 >> 0x38) | auVar396[7] & ~(byte)((ushort)sVar161 >> 8);
          auVar156[8] = (byte)(uVar254 & 0x7fff) | auVar396[8] & ~(byte)uVar254;
          auVar156[9] = (byte)((uVar254 & 0x7fff) >> 8) | auVar396[9] & ~(byte)(uVar254 >> 8);
          auVar156[10] = (byte)(uVar164 & 0x7fff) | auVar396[10] & ~(byte)uVar164;
          auVar156[0xb] = (byte)((uVar164 & 0x7fff) >> 8) | auVar396[0xb] & ~(byte)(uVar164 >> 8);
          auVar156[0xc] = (byte)(uVar166 & 0x7fff) | auVar396[0xc] & ~(byte)uVar166;
          auVar156[0xd] = (byte)((uVar166 & 0x7fff) >> 8) | auVar396[0xd] & ~(byte)(uVar166 >> 8);
          auVar156[0xe] = (byte)(uVar168 & 0x7fff) | auVar396[0xe] & ~(byte)uVar168;
          auVar156[0xf] = (byte)((uVar168 & 0x7fff) >> 8) | auVar396[0xf] & ~(byte)(uVar168 >> 8);
          uVar84 = CONCAT26(sVar145,CONCAT24(sVar143,CONCAT22(sVar141,sVar128))) &
                   0x7fff7fff7fff7fff;
          auVar39._8_2_ = 0xc3c4;
          auVar39._0_8_ = 0xc3c4c3c4c3c4c3c4;
          auVar39._10_2_ = 0xc3c4;
          auVar39._12_2_ = 0xc3c4;
          auVar39._14_2_ = 0xc3c4;
          auVar318 = NEON_sqrdmulh(auVar311,auVar39,2);
          auVar131[0] = (byte)uVar84 | auVar347[0] & ~(byte)sVar128;
          auVar131[1] = (byte)(uVar84 >> 8) | auVar347[1] & ~(byte)((ushort)sVar128 >> 8);
          auVar131[2] = (byte)(uVar84 >> 0x10) | auVar347[2] & ~(byte)sVar141;
          auVar131[3] = (byte)(uVar84 >> 0x18) | auVar347[3] & ~(byte)((ushort)sVar141 >> 8);
          auVar131[4] = (byte)(uVar84 >> 0x20) | auVar347[4] & ~(byte)sVar143;
          auVar131[5] = (byte)(uVar84 >> 0x28) | auVar347[5] & ~(byte)((ushort)sVar143 >> 8);
          auVar131[6] = (byte)(uVar84 >> 0x30) | auVar347[6] & ~(byte)sVar145;
          auVar131[7] = (byte)(uVar84 >> 0x38) | auVar347[7] & ~(byte)((ushort)sVar145 >> 8);
          auVar131[8] = (byte)(uVar217 & 0x7fff) | auVar347[8] & ~(byte)uVar217;
          auVar131[9] = (byte)((uVar217 & 0x7fff) >> 8) | auVar347[9] & ~(byte)(uVar217 >> 8);
          auVar131[10] = (byte)(uVar232 & 0x7fff) | auVar347[10] & ~(byte)uVar232;
          auVar131[0xb] = (byte)((uVar232 & 0x7fff) >> 8) | auVar347[0xb] & ~(byte)(uVar232 >> 8);
          auVar131[0xc] = (byte)(uVar277 & 0x7fff) | auVar347[0xc] & ~(byte)uVar277;
          auVar131[0xd] = (byte)((uVar277 & 0x7fff) >> 8) | auVar347[0xd] & ~(byte)(uVar277 >> 8);
          auVar131[0xe] = (byte)(uVar216 & 0x7fff) | auVar347[0xe] & ~(byte)uVar216;
          auVar131[0xf] = (byte)((uVar216 & 0x7fff) >> 8) | auVar347[0xf] & ~(byte)(uVar216 >> 8);
          auVar237._0_2_ = auVar318._0_2_ + 0x5a5a;
          auVar237._2_2_ = auVar318._2_2_ + 0x5a5a;
          auVar237._4_2_ = auVar318._4_2_ + 0x5a5a;
          auVar237._6_2_ = auVar318._6_2_ + 0x5a5a;
          auVar237._8_2_ = auVar318._8_2_ + sVar187;
          auVar237._10_2_ = auVar318._10_2_ + sVar209;
          auVar237._12_2_ = auVar318._12_2_ + sVar210;
          auVar237._14_2_ = auVar318._14_2_ + sVar211;
          auVar318 = NEON_sqrdmulh(auVar311,auVar237,2);
          auVar263._0_2_ = 0x2000 - auVar318._0_2_;
          auVar263._2_2_ = 0x2000 - auVar318._2_2_;
          auVar263._4_2_ = 0x2000 - auVar318._4_2_;
          auVar263._6_2_ = 0x2000 - auVar318._6_2_;
          auVar263._8_2_ = 0x2000 - auVar318._8_2_;
          auVar263._10_2_ = 0x2000 - auVar318._10_2_;
          auVar263._12_2_ = 0x2000 - auVar318._12_2_;
          auVar263._14_2_ = 0x2000 - auVar318._14_2_;
          auVar318 = NEON_sqrdmulh(auVar237,auVar263,2);
          auVar318 = NEON_sqshl(auVar318,2,2);
          auVar238._0_2_ = auVar318._0_2_ + auVar237._0_2_;
          auVar238._2_2_ = auVar318._2_2_ + auVar237._2_2_;
          auVar238._4_2_ = auVar318._4_2_ + auVar237._4_2_;
          auVar238._6_2_ = auVar318._6_2_ + auVar237._6_2_;
          auVar238._8_2_ = auVar318._8_2_ + auVar237._8_2_;
          auVar238._10_2_ = auVar318._10_2_ + auVar237._10_2_;
          auVar238._12_2_ = auVar318._12_2_ + auVar237._12_2_;
          auVar238._14_2_ = auVar318._14_2_ + auVar237._14_2_;
          auVar318 = NEON_sqrdmulh(auVar311,auVar238,2);
          auVar264._0_2_ = 0x2000 - auVar318._0_2_;
          auVar264._2_2_ = 0x2000 - auVar318._2_2_;
          auVar264._4_2_ = 0x2000 - auVar318._4_2_;
          auVar264._6_2_ = 0x2000 - auVar318._6_2_;
          auVar264._8_2_ = 0x2000 - auVar318._8_2_;
          auVar264._10_2_ = 0x2000 - auVar318._10_2_;
          auVar264._12_2_ = 0x2000 - auVar318._12_2_;
          auVar264._14_2_ = 0x2000 - auVar318._14_2_;
          auVar318 = NEON_sqrdmulh(auVar238,auVar264,2);
          auVar318 = NEON_sqshl(auVar318,2,2);
          auVar239._0_2_ = auVar318._0_2_ + auVar238._0_2_;
          auVar239._2_2_ = auVar318._2_2_ + auVar238._2_2_;
          auVar239._4_2_ = auVar318._4_2_ + auVar238._4_2_;
          auVar239._6_2_ = auVar318._6_2_ + auVar238._6_2_;
          auVar239._8_2_ = auVar318._8_2_ + auVar238._8_2_;
          auVar239._10_2_ = auVar318._10_2_ + auVar238._10_2_;
          auVar239._12_2_ = auVar318._12_2_ + auVar238._12_2_;
          auVar239._14_2_ = auVar318._14_2_ + auVar238._14_2_;
          auVar311 = NEON_sqrdmulh(auVar311,auVar239,2);
          auVar171._0_2_ = 0x2000 - auVar311._0_2_;
          auVar171._2_2_ = 0x2000 - auVar311._2_2_;
          auVar171._4_2_ = 0x2000 - auVar311._4_2_;
          auVar171._6_2_ = 0x2000 - auVar311._6_2_;
          auVar171._8_2_ = 0x2000 - auVar311._8_2_;
          auVar171._10_2_ = 0x2000 - auVar311._10_2_;
          auVar171._12_2_ = 0x2000 - auVar311._12_2_;
          auVar171._14_2_ = 0x2000 - auVar311._14_2_;
          auVar311 = NEON_sqrdmulh(auVar239,auVar171,2);
          auVar311 = NEON_sqshl(auVar311,2,2);
          auVar32._8_2_ = 0x7fff;
          auVar32._0_8_ = 0x7fff7fff7fff7fff;
          auVar32._10_2_ = 0x7fff;
          auVar32._12_2_ = 0x7fff;
          auVar32._14_2_ = 0x7fff;
          auVar318 = NEON_srhadd(auVar156,auVar32,2);
          auVar172._0_2_ = auVar311._0_2_ + auVar239._0_2_;
          auVar172._2_2_ = auVar311._2_2_ + auVar239._2_2_;
          auVar172._4_2_ = auVar311._4_2_ + auVar239._4_2_;
          auVar172._6_2_ = auVar311._6_2_ + auVar239._6_2_;
          auVar172._8_2_ = auVar311._8_2_ + auVar239._8_2_;
          auVar172._10_2_ = auVar311._10_2_ + auVar239._10_2_;
          auVar172._12_2_ = auVar311._12_2_ + auVar239._12_2_;
          auVar172._14_2_ = auVar311._14_2_ + auVar239._14_2_;
          auVar40._8_2_ = 0xc3c4;
          auVar40._0_8_ = 0xc3c4c3c4c3c4c3c4;
          auVar40._10_2_ = 0xc3c4;
          auVar40._12_2_ = 0xc3c4;
          auVar40._14_2_ = 0xc3c4;
          auVar311 = NEON_sqrdmulh(auVar318,auVar40,2);
          auVar347 = NEON_sqshl(auVar172,1,2);
          auVar225._0_2_ = -(ushort)(sVar114 < 1);
          auVar225._2_2_ = -(ushort)(sVar120 < 1);
          auVar225._4_2_ = -(ushort)(sVar121 < 1);
          auVar225._6_2_ = -(ushort)(sVar122 < 1);
          auVar225._8_2_ = -(ushort)(sVar123 < 1);
          auVar225._10_2_ = -(ushort)(sVar124 < 1);
          auVar225._12_2_ = -(ushort)(sVar125 < 1);
          auVar225._14_2_ = -(ushort)(sVar126 < 1);
          auVar265._0_2_ = auVar311._0_2_ + 0x5a5a;
          auVar265._2_2_ = auVar311._2_2_ + 0x5a5a;
          auVar265._4_2_ = auVar311._4_2_ + 0x5a5a;
          auVar265._6_2_ = auVar311._6_2_ + 0x5a5a;
          auVar265._8_2_ = auVar311._8_2_ + sVar187;
          auVar265._10_2_ = auVar311._10_2_ + sVar209;
          auVar265._12_2_ = auVar311._12_2_ + sVar210;
          auVar265._14_2_ = auVar311._14_2_ + sVar211;
          auVar240._0_2_ = 0x7fff - auVar347._0_2_;
          auVar240._2_2_ = 0x7fff - auVar347._2_2_;
          auVar240._4_2_ = 0x7fff - auVar347._4_2_;
          auVar240._6_2_ = 0x7fff - auVar347._6_2_;
          auVar240._8_2_ = 0x7fff - auVar347._8_2_;
          auVar240._10_2_ = 0x7fff - auVar347._10_2_;
          auVar240._12_2_ = 0x7fff - auVar347._12_2_;
          auVar240._14_2_ = 0x7fff - auVar347._14_2_;
          auVar347 = auVar347 ^ (auVar347 ^ auVar240) & auVar225;
          auVar396 = NEON_sqrdmulh(auVar318,auVar265,2);
          auVar33._8_2_ = 0x7fff;
          auVar33._0_8_ = 0x7fff7fff7fff7fff;
          auVar33._10_2_ = 0x7fff;
          auVar33._12_2_ = 0x7fff;
          auVar33._14_2_ = 0x7fff;
          auVar311 = NEON_srhadd(auVar131,auVar33,2);
          auVar226._0_2_ = 0x2000 - auVar396._0_2_;
          auVar226._2_2_ = 0x2000 - auVar396._2_2_;
          auVar226._4_2_ = 0x2000 - auVar396._4_2_;
          auVar226._6_2_ = 0x2000 - auVar396._6_2_;
          auVar226._8_2_ = 0x2000 - auVar396._8_2_;
          auVar226._10_2_ = 0x2000 - auVar396._10_2_;
          auVar226._12_2_ = 0x2000 - auVar396._12_2_;
          auVar226._14_2_ = 0x2000 - auVar396._14_2_;
          auVar41._8_2_ = 0xc3c4;
          auVar41._0_8_ = 0xc3c4c3c4c3c4c3c4;
          auVar41._10_2_ = 0xc3c4;
          auVar41._12_2_ = 0xc3c4;
          auVar41._14_2_ = 0xc3c4;
          auVar296 = NEON_sqrdmulh(auVar311,auVar41,2);
          auVar396 = NEON_sqrdmulh(auVar265,auVar226,2);
          auVar241._0_2_ = auVar296._0_2_ + 0x5a5a;
          auVar241._2_2_ = auVar296._2_2_ + 0x5a5a;
          auVar241._4_2_ = auVar296._4_2_ + 0x5a5a;
          auVar241._6_2_ = auVar296._6_2_ + 0x5a5a;
          auVar241._8_2_ = auVar296._8_2_ + sVar187;
          auVar241._10_2_ = auVar296._10_2_ + sVar209;
          auVar241._12_2_ = auVar296._12_2_ + sVar210;
          auVar241._14_2_ = auVar296._14_2_ + sVar211;
          auVar396 = NEON_sqshl(auVar396,2,2);
          auVar227._0_2_ = auVar396._0_2_ + auVar265._0_2_;
          auVar227._2_2_ = auVar396._2_2_ + auVar265._2_2_;
          auVar227._4_2_ = auVar396._4_2_ + auVar265._4_2_;
          auVar227._6_2_ = auVar396._6_2_ + auVar265._6_2_;
          auVar227._8_2_ = auVar396._8_2_ + auVar265._8_2_;
          auVar227._10_2_ = auVar396._10_2_ + auVar265._10_2_;
          auVar227._12_2_ = auVar396._12_2_ + auVar265._12_2_;
          auVar227._14_2_ = auVar396._14_2_ + auVar265._14_2_;
          auVar396 = NEON_sqrdmulh(auVar311,auVar241,2);
          auVar266._0_2_ = 0x2000 - auVar396._0_2_;
          auVar266._2_2_ = 0x2000 - auVar396._2_2_;
          auVar266._4_2_ = 0x2000 - auVar396._4_2_;
          auVar266._6_2_ = 0x2000 - auVar396._6_2_;
          auVar266._8_2_ = 0x2000 - auVar396._8_2_;
          auVar266._10_2_ = 0x2000 - auVar396._10_2_;
          auVar266._12_2_ = 0x2000 - auVar396._12_2_;
          auVar266._14_2_ = 0x2000 - auVar396._14_2_;
          auVar396 = NEON_sqrdmulh(auVar241,auVar266,2);
          auVar396 = NEON_sqshl(auVar396,2,2);
          auVar242._0_2_ = auVar396._0_2_ + auVar241._0_2_;
          auVar242._2_2_ = auVar396._2_2_ + auVar241._2_2_;
          auVar242._4_2_ = auVar396._4_2_ + auVar241._4_2_;
          auVar242._6_2_ = auVar396._6_2_ + auVar241._6_2_;
          auVar242._8_2_ = auVar396._8_2_ + auVar241._8_2_;
          auVar242._10_2_ = auVar396._10_2_ + auVar241._10_2_;
          auVar242._12_2_ = auVar396._12_2_ + auVar241._12_2_;
          auVar242._14_2_ = auVar396._14_2_ + auVar241._14_2_;
          auVar396 = NEON_sqrdmulh(auVar318,auVar227,2);
          auVar267._0_2_ = 0x2000 - auVar396._0_2_;
          auVar267._2_2_ = 0x2000 - auVar396._2_2_;
          auVar267._4_2_ = 0x2000 - auVar396._4_2_;
          auVar267._6_2_ = 0x2000 - auVar396._6_2_;
          auVar267._8_2_ = 0x2000 - auVar396._8_2_;
          auVar267._10_2_ = 0x2000 - auVar396._10_2_;
          auVar267._12_2_ = 0x2000 - auVar396._12_2_;
          auVar267._14_2_ = 0x2000 - auVar396._14_2_;
          auVar396 = NEON_sqrdmulh(auVar227,auVar267,2);
          auVar396 = NEON_sqshl(auVar396,2,2);
          auVar228._0_2_ = auVar396._0_2_ + auVar227._0_2_;
          auVar228._2_2_ = auVar396._2_2_ + auVar227._2_2_;
          auVar228._4_2_ = auVar396._4_2_ + auVar227._4_2_;
          auVar228._6_2_ = auVar396._6_2_ + auVar227._6_2_;
          auVar228._8_2_ = auVar396._8_2_ + auVar227._8_2_;
          auVar228._10_2_ = auVar396._10_2_ + auVar227._10_2_;
          auVar228._12_2_ = auVar396._12_2_ + auVar227._12_2_;
          auVar228._14_2_ = auVar396._14_2_ + auVar227._14_2_;
          auVar396 = NEON_sqrdmulh(auVar311,auVar242,2);
          auVar268._0_2_ = 0x2000 - auVar396._0_2_;
          auVar268._2_2_ = 0x2000 - auVar396._2_2_;
          auVar268._4_2_ = 0x2000 - auVar396._4_2_;
          auVar268._6_2_ = 0x2000 - auVar396._6_2_;
          auVar268._8_2_ = 0x2000 - auVar396._8_2_;
          auVar268._10_2_ = 0x2000 - auVar396._10_2_;
          auVar268._12_2_ = 0x2000 - auVar396._12_2_;
          auVar268._14_2_ = 0x2000 - auVar396._14_2_;
          auVar396 = NEON_sqrdmulh(auVar242,auVar268,2);
          auVar396 = NEON_sqshl(auVar396,2,2);
          auVar243._0_2_ = auVar396._0_2_ + auVar242._0_2_;
          auVar243._2_2_ = auVar396._2_2_ + auVar242._2_2_;
          auVar243._4_2_ = auVar396._4_2_ + auVar242._4_2_;
          auVar243._6_2_ = auVar396._6_2_ + auVar242._6_2_;
          auVar243._8_2_ = auVar396._8_2_ + auVar242._8_2_;
          auVar243._10_2_ = auVar396._10_2_ + auVar242._10_2_;
          auVar243._12_2_ = auVar396._12_2_ + auVar242._12_2_;
          auVar243._14_2_ = auVar396._14_2_ + auVar242._14_2_;
          auVar318 = NEON_sqrdmulh(auVar318,auVar228,2);
          auVar157._0_2_ = 0x2000 - auVar318._0_2_;
          auVar157._2_2_ = 0x2000 - auVar318._2_2_;
          auVar157._4_2_ = 0x2000 - auVar318._4_2_;
          auVar157._6_2_ = 0x2000 - auVar318._6_2_;
          auVar157._8_2_ = 0x2000 - auVar318._8_2_;
          auVar157._10_2_ = 0x2000 - auVar318._10_2_;
          auVar157._12_2_ = 0x2000 - auVar318._12_2_;
          auVar157._14_2_ = 0x2000 - auVar318._14_2_;
          auVar311 = NEON_sqrdmulh(auVar311,auVar243,2);
          auVar318 = NEON_sqrdmulh(auVar228,auVar157,2);
          auVar132._0_2_ = 0x2000 - auVar311._0_2_;
          auVar132._2_2_ = 0x2000 - auVar311._2_2_;
          auVar132._4_2_ = 0x2000 - auVar311._4_2_;
          auVar132._6_2_ = 0x2000 - auVar311._6_2_;
          auVar132._8_2_ = 0x2000 - auVar311._8_2_;
          auVar132._10_2_ = 0x2000 - auVar311._10_2_;
          auVar132._12_2_ = 0x2000 - auVar311._12_2_;
          auVar132._14_2_ = 0x2000 - auVar311._14_2_;
          auVar318 = NEON_sqshl(auVar318,2,2);
          auVar311 = NEON_sqrdmulh(auVar243,auVar132,2);
          auVar158._0_2_ = auVar318._0_2_ + auVar228._0_2_;
          auVar158._2_2_ = auVar318._2_2_ + auVar228._2_2_;
          auVar158._4_2_ = auVar318._4_2_ + auVar228._4_2_;
          auVar158._6_2_ = auVar318._6_2_ + auVar228._6_2_;
          auVar158._8_2_ = auVar318._8_2_ + auVar228._8_2_;
          auVar158._10_2_ = auVar318._10_2_ + auVar228._10_2_;
          auVar158._12_2_ = auVar318._12_2_ + auVar228._12_2_;
          auVar158._14_2_ = auVar318._14_2_ + auVar228._14_2_;
          auVar311 = NEON_sqshl(auVar311,2,2);
          auVar116._0_2_ = -(ushort)(sVar114 == 0);
          auVar116._2_2_ = -(ushort)(sVar120 == 0);
          auVar116._4_2_ = -(ushort)(sVar121 == 0);
          auVar116._6_2_ = -(ushort)(sVar122 == 0);
          auVar116._8_2_ = -(ushort)(sVar123 == 0);
          auVar116._10_2_ = -(ushort)(sVar124 == 0);
          auVar116._12_2_ = -(ushort)(sVar125 == 0);
          auVar116._14_2_ = -(ushort)(sVar126 == 0);
          auVar133._0_2_ = auVar243._0_2_ + auVar311._0_2_ + -0x2000;
          auVar133._2_2_ = auVar243._2_2_ + auVar311._2_2_ + -0x2000;
          auVar133._4_2_ = auVar243._4_2_ + auVar311._4_2_ + -0x2000;
          auVar133._6_2_ = auVar243._6_2_ + auVar311._6_2_ + -0x2000;
          auVar133._8_2_ = auVar243._8_2_ + auVar311._8_2_ + -0x2000;
          auVar133._10_2_ = auVar243._10_2_ + auVar311._10_2_ + -0x2000;
          auVar133._12_2_ = auVar243._12_2_ + auVar311._12_2_ + -0x2000;
          auVar133._14_2_ = auVar243._14_2_ + auVar311._14_2_ + -0x2000;
          auVar35[9] = 0x40;
          auVar35._0_9_ = (unkuint9)0x4000400040004000;
          auVar35[10] = 0;
          auVar35[0xb] = 0x40;
          auVar35[0xc] = 0;
          auVar35[0xd] = 0x40;
          auVar35[0xe] = 0;
          auVar35[0xf] = 0x40;
          auVar311 = NEON_sqshl(auVar133,2,2);
          auVar105._0_2_ = -(ushort)(-1 < sVar51);
          auVar105._2_2_ = -(ushort)(-1 < sVar52);
          auVar105._4_2_ = -(ushort)(-1 < sVar53);
          auVar105._6_2_ = -(ushort)(-1 < sVar54);
          auVar105._8_2_ = -(ushort)(-1 < sVar55);
          auVar105._10_2_ = -(ushort)(-1 < sVar56);
          auVar105._12_2_ = -(ushort)(-1 < sVar57);
          auVar105._14_2_ = -(ushort)(-1 < sVar58);
          auVar318 = NEON_sqrdmulh(auVar347 ^ (auVar347 ^ auVar35) & auVar116,
                                   *(undefined1 (*) [16])(param_11 + lVar83),2);
          auVar106._0_2_ = -auVar311._0_2_;
          auVar106._2_2_ = -auVar311._2_2_;
          auVar106._4_2_ = -auVar311._4_2_;
          auVar106._6_2_ = -auVar311._6_2_;
          auVar106._8_2_ = -auVar311._8_2_;
          auVar106._10_2_ = -auVar311._10_2_;
          auVar106._12_2_ = -auVar311._12_2_;
          auVar106._14_2_ = -auVar311._14_2_;
          auVar102._0_2_ = -(ushort)(sVar73 == 0);
          auVar102._2_2_ = -(ushort)(sVar76 == 0);
          auVar102._4_2_ = -(ushort)(sVar110 == 0);
          auVar102._6_2_ = -(ushort)(sVar111 == 0);
          auVar102._8_2_ = -(ushort)(sVar112 == 0);
          auVar102._10_2_ = -(ushort)(sVar74 == 0);
          auVar102._12_2_ = -(ushort)(sVar113 == 0);
          auVar102._14_2_ = -(ushort)(sVar75 == 0);
          auVar106 = auVar106 ^ (auVar106 ^ auVar311) & auVar105;
          auVar36[9] = 0x40;
          auVar36._0_9_ = (unkuint9)0x4000400040004000;
          auVar36[10] = 0;
          auVar36[0xb] = 0x40;
          auVar36[0xc] = 0;
          auVar36[0xd] = 0x40;
          auVar36[0xe] = 0;
          auVar36[0xf] = 0x40;
          auVar107[0] = auVar106[0] & ~(byte)-(ushort)(sVar51 == 0);
          auVar107[1] = auVar106[1] & ~(byte)((ushort)-(ushort)(sVar51 == 0) >> 8);
          auVar107[2] = auVar106[2] & ~(byte)-(ushort)(sVar52 == 0);
          auVar107[3] = auVar106[3] & ~(byte)((ushort)-(ushort)(sVar52 == 0) >> 8);
          auVar107[4] = auVar106[4] & ~(byte)-(ushort)(sVar53 == 0);
          auVar107[5] = auVar106[5] & ~(byte)((ushort)-(ushort)(sVar53 == 0) >> 8);
          auVar107[6] = auVar106[6] & ~(byte)-(ushort)(sVar54 == 0);
          auVar107[7] = auVar106[7] & ~(byte)((ushort)-(ushort)(sVar54 == 0) >> 8);
          auVar107[8] = auVar106[8] & ~(byte)-(ushort)(sVar55 == 0);
          auVar107[9] = auVar106[9] & ~(byte)((ushort)-(ushort)(sVar55 == 0) >> 8);
          auVar107[10] = auVar106[10] & ~(byte)-(ushort)(sVar56 == 0);
          auVar107[0xb] = auVar106[0xb] & ~(byte)((ushort)-(ushort)(sVar56 == 0) >> 8);
          auVar107[0xc] = auVar106[0xc] & ~(byte)-(ushort)(sVar57 == 0);
          auVar107[0xd] = auVar106[0xd] & ~(byte)((ushort)-(ushort)(sVar57 == 0) >> 8);
          auVar107[0xe] = auVar106[0xe] & ~(byte)-(ushort)(sVar58 == 0);
          auVar107[0xf] = auVar106[0xf] & ~(byte)((ushort)-(ushort)(sVar58 == 0) >> 8);
          auVar311 = NEON_sqrdmulh(auVar379 ^ (auVar379 ^ auVar36) & auVar102,auVar107,2);
          auVar108._0_2_ = auVar311._0_2_ >> 0xf;
          auVar108._2_2_ = auVar311._2_2_ >> 0xf;
          auVar108._4_2_ = auVar311._4_2_ >> 0xf;
          auVar108._6_2_ = auVar311._6_2_ >> 0xf;
          auVar108._8_2_ = auVar311._8_2_ >> 0xf;
          auVar108._10_2_ = auVar311._10_2_ >> 0xf;
          auVar108._12_2_ = auVar311._12_2_ >> 0xf;
          auVar108._14_2_ = auVar311._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar311,auVar108,2);
          auVar311 = NEON_srshr(auVar311,4,2);
          auVar311 = NEON_sqadd(auVar311,auVar318,2);
          auVar318 = NEON_sqshl(auVar311,1,2);
          auVar379 = NEON_sqshl(auVar158,1,2);
          sVar73 = auVar318._0_2_;
          sVar114 = MP_INT_ABS(sVar73);
          sVar76 = auVar318._2_2_;
          sVar120 = MP_INT_ABS(sVar76);
          sVar110 = auVar318._4_2_;
          sVar121 = MP_INT_ABS(sVar110);
          sVar111 = auVar318._6_2_;
          sVar122 = MP_INT_ABS(sVar111);
          sVar112 = auVar318._8_2_;
          sVar123 = MP_INT_ABS(sVar112);
          sVar74 = auVar318._10_2_;
          sVar124 = MP_INT_ABS(sVar74);
          sVar113 = auVar318._12_2_;
          sVar125 = MP_INT_ABS(sVar113);
          sVar75 = auVar318._14_2_;
          sVar126 = MP_INT_ABS(sVar75);
          auVar199._0_2_ = -(ushort)(sVar43 < 1);
          auVar199._2_2_ = -(ushort)(sVar44 < 1);
          auVar199._4_2_ = -(ushort)(sVar45 < 1);
          auVar199._6_2_ = -(ushort)(sVar46 < 1);
          auVar199._8_2_ = -(ushort)(sVar47 < 1);
          auVar199._10_2_ = -(ushort)(sVar48 < 1);
          auVar199._12_2_ = -(ushort)(sVar49 < 1);
          auVar199._14_2_ = -(ushort)(sVar50 < 1);
          auVar173._0_2_ = 0x7fff - auVar379._0_2_;
          auVar173._2_2_ = 0x7fff - auVar379._2_2_;
          auVar173._4_2_ = 0x7fff - auVar379._4_2_;
          auVar173._6_2_ = 0x7fff - auVar379._6_2_;
          auVar173._8_2_ = 0x7fff - auVar379._8_2_;
          auVar173._10_2_ = 0x7fff - auVar379._10_2_;
          auVar173._12_2_ = 0x7fff - auVar379._12_2_;
          auVar173._14_2_ = 0x7fff - auVar379._14_2_;
          auVar379 = auVar379 ^ (auVar379 ^ auVar173) & auVar199;
          auVar174._0_8_ =
               CONCAT26(-sVar122,CONCAT24(-sVar121,CONCAT22(-sVar120,-sVar114))) |
               0xfe00fe00fe00fe00;
          auVar174._8_2_ = -sVar123 | 0xfe00;
          auVar174._10_2_ = -sVar124 | 0xfe00;
          auVar174._12_2_ = -sVar125 | 0xfe00;
          auVar174._14_2_ = -sVar126 | 0xfe00;
          auVar318 = NEON_sqshl(auVar174,4,2);
          uVar217 = (short)auVar174._0_8_ + sVar114;
          auVar175._0_2_ = auVar318._0_2_ + 0x1000;
          auVar175._2_2_ = auVar318._2_2_ + 0x1000;
          auVar175._4_2_ = auVar318._4_2_ + 0x1000;
          auVar175._6_2_ = auVar318._6_2_ + 0x1000;
          auVar175._8_2_ = auVar318._8_2_ + 0x1000;
          auVar175._10_2_ = auVar318._10_2_ + 0x1000;
          auVar175._12_2_ = auVar318._12_2_ + 0x1000;
          auVar175._14_2_ = auVar318._14_2_ + 0x1000;
          auVar318 = NEON_sqrdmulh(auVar175,auVar175,2);
          auVar347 = NEON_sqrdmulh(auVar318,auVar318,2);
          auVar244._0_2_ = auVar347._0_2_ >> 0xf;
          auVar244._2_2_ = auVar347._2_2_ >> 0xf;
          auVar244._4_2_ = auVar347._4_2_ >> 0xf;
          auVar244._6_2_ = auVar347._6_2_ >> 0xf;
          auVar244._8_2_ = auVar347._8_2_ >> 0xf;
          auVar244._10_2_ = auVar347._10_2_ >> 0xf;
          auVar244._12_2_ = auVar347._12_2_ >> 0xf;
          auVar244._14_2_ = auVar347._14_2_ >> 0xf;
          auVar347 = NEON_sqadd(auVar347,auVar244,2);
          auVar396 = NEON_sqrdmulh(auVar318,auVar175,2);
          auVar245._0_2_ = auVar396._0_2_ + (auVar347._0_2_ >> 2);
          auVar245._2_2_ = auVar396._2_2_ + (auVar347._2_2_ >> 2);
          auVar245._4_2_ = auVar396._4_2_ + (auVar347._4_2_ >> 2);
          auVar245._6_2_ = auVar396._6_2_ + (auVar347._6_2_ >> 2);
          auVar245._8_2_ = auVar396._8_2_ + (auVar347._8_2_ >> 2);
          auVar245._10_2_ = auVar396._10_2_ + (auVar347._10_2_ >> 2);
          auVar245._12_2_ = auVar396._12_2_ + (auVar347._12_2_ >> 2);
          auVar245._14_2_ = auVar396._14_2_ + (auVar347._14_2_ >> 2);
          auVar29._8_2_ = 0x2aab;
          auVar29._0_8_ = 0x2aab2aab2aab2aab;
          auVar29._10_2_ = 0x2aab;
          auVar29._12_2_ = 0x2aab;
          auVar29._14_2_ = 0x2aab;
          auVar347 = NEON_sqrdmulh(auVar245,auVar29,2);
          auVar200._0_2_ = auVar347._0_2_ + auVar318._0_2_;
          auVar200._2_2_ = auVar347._2_2_ + auVar318._2_2_;
          auVar200._4_2_ = auVar347._4_2_ + auVar318._4_2_;
          auVar200._6_2_ = auVar347._6_2_ + auVar318._6_2_;
          auVar200._8_2_ = auVar347._8_2_ + auVar318._8_2_;
          auVar200._10_2_ = auVar347._10_2_ + auVar318._10_2_;
          auVar200._12_2_ = auVar347._12_2_ + auVar318._12_2_;
          auVar200._14_2_ = auVar347._14_2_ + auVar318._14_2_;
          auVar229._0_2_ = auVar200._0_2_ >> 0xf;
          auVar229._2_2_ = auVar200._2_2_ >> 0xf;
          auVar229._4_2_ = auVar200._4_2_ >> 0xf;
          auVar229._6_2_ = auVar200._6_2_ >> 0xf;
          auVar229._8_2_ = auVar200._8_2_ >> 0xf;
          auVar229._10_2_ = auVar200._10_2_ >> 0xf;
          auVar229._12_2_ = auVar200._12_2_ >> 0xf;
          auVar229._14_2_ = auVar200._14_2_ >> 0xf;
          auVar318 = NEON_sqadd(auVar200,auVar229,2);
          auVar176._0_2_ = auVar175._0_2_ + (auVar318._0_2_ >> 1);
          auVar176._2_2_ = auVar175._2_2_ + (auVar318._2_2_ >> 1);
          auVar176._4_2_ = auVar175._4_2_ + (auVar318._4_2_ >> 1);
          auVar176._6_2_ = auVar175._6_2_ + (auVar318._6_2_ >> 1);
          auVar176._8_2_ = auVar175._8_2_ + (auVar318._8_2_ >> 1);
          auVar176._10_2_ = auVar175._10_2_ + (auVar318._10_2_ >> 1);
          auVar176._12_2_ = auVar175._12_2_ + (auVar318._12_2_ >> 1);
          auVar176._14_2_ = auVar175._14_2_ + (auVar318._14_2_ >> 1);
          auVar18._8_2_ = 0x70f6;
          auVar18._0_8_ = 0x70f670f670f670f6;
          auVar18._10_2_ = 0x70f6;
          auVar18._12_2_ = 0x70f6;
          auVar18._14_2_ = 0x70f6;
          auVar318 = NEON_sqrdmulh(auVar18,auVar176,2);
          bVar140 = (byte)(uVar217 >> 8);
          uVar142 = (undefined1)((ushort)((short)(auVar174._0_8_ >> 0x10) + sVar120) >> 8);
          uVar144 = (undefined1)((ushort)((short)(auVar174._0_8_ >> 0x20) + sVar121) >> 8);
          uVar146 = (undefined1)((ushort)((short)(auVar174._0_8_ >> 0x30) + sVar122) >> 8);
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 2) << 8) & 0x2ffffff)) & 0x2ffffffffff))
                   & 0x2ffffffffffffff;
          bVar148 = (byte)((ushort)(auVar174._8_2_ + sVar123) >> 8);
          auVar219._0_10_ = CONCAT19(bVar148 & 2,(unkuint9)uVar84);
          auVar219[10] = 0;
          bVar150 = (byte)((ushort)(auVar174._10_2_ + sVar124) >> 8);
          auVar219[0xb] = bVar150 & 2;
          auVar221[0xc] = 0;
          auVar221._0_12_ = auVar219;
          bVar152 = (byte)((ushort)(auVar174._12_2_ + sVar125) >> 8);
          auVar221[0xd] = bVar152 & 2;
          auVar230[0xe] = 0;
          auVar230._0_14_ = auVar221;
          bVar154 = (byte)((ushort)(auVar174._14_2_ + sVar126) >> 8);
          auVar230[0xf] = bVar154 & 2;
          auVar19._8_2_ = 0x70f6;
          auVar19._0_8_ = 0x70f670f670f670f6;
          auVar19._10_2_ = 0x70f6;
          auVar19._12_2_ = 0x70f6;
          auVar19._14_2_ = 0x70f6;
          auVar347 = NEON_sqadd(auVar19,auVar318,2);
          auVar231._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar231._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar231._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar231._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar231._8_2_ = -(ushort)((short)(auVar219._0_10_ >> 0x40) == 0);
          auVar231._10_2_ = -(ushort)(auVar219._10_2_ == 0);
          auVar231._12_2_ = -(ushort)(auVar221._12_2_ == 0);
          auVar231._14_2_ = -(ushort)(auVar230._14_2_ == 0);
          auVar24._8_2_ = 0x63b0;
          auVar24._0_8_ = 0x63b063b063b063b0;
          auVar24._10_2_ = 0x63b0;
          auVar24._12_2_ = 0x63b0;
          auVar24._14_2_ = 0x63b0;
          auVar318 = NEON_sqrdmulh(auVar347,auVar24,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar318) & ~auVar231;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 4) << 8) & 0x4ffffff)) & 0x4ffffffffff))
                   & 0x4ffffffffffffff;
          auVar188._0_10_ = CONCAT19(bVar148 & 4,(unkuint9)uVar84);
          auVar188[10] = 0;
          auVar188[0xb] = bVar150 & 4;
          auVar192[0xc] = 0;
          auVar192._0_12_ = auVar188;
          auVar192[0xd] = bVar152 & 4;
          auVar201[0xe] = 0;
          auVar201._0_14_ = auVar192;
          auVar201[0xf] = bVar154 & 4;
          auVar202._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar202._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar202._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar202._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar202._8_2_ = -(ushort)((short)(auVar188._0_10_ >> 0x40) == 0);
          auVar202._10_2_ = -(ushort)(auVar188._10_2_ == 0);
          auVar202._12_2_ = -(ushort)(auVar192._12_2_ == 0);
          auVar202._14_2_ = -(ushort)(auVar201._14_2_ == 0);
          auVar296._8_2_ = 0x4da3;
          auVar296._0_8_ = 0x4da34da34da34da3;
          auVar296._10_2_ = 0x4da3;
          auVar296._12_2_ = 0x4da3;
          auVar296._14_2_ = 0x4da3;
          auVar318 = NEON_sqrdmulh(auVar347,auVar296,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar318) & ~auVar202;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 8) << 8) & 0x8ffffff)) & 0x8ffffffffff))
                   & 0x8ffffffffffffff;
          auVar189._0_10_ = CONCAT19(bVar148 & 8,(unkuint9)uVar84);
          auVar189[10] = 0;
          auVar189[0xb] = bVar150 & 8;
          auVar193[0xc] = 0;
          auVar193._0_12_ = auVar189;
          auVar193[0xd] = bVar152 & 8;
          auVar203[0xe] = 0;
          auVar203._0_14_ = auVar193;
          auVar203[0xf] = bVar154 & 8;
          auVar204._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar204._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar204._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar204._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar204._8_2_ = -(ushort)((short)(auVar189._0_10_ >> 0x40) == 0);
          auVar204._10_2_ = -(ushort)(auVar189._10_2_ == 0);
          auVar204._12_2_ = -(ushort)(auVar193._12_2_ == 0);
          auVar204._14_2_ = -(ushort)(auVar203._14_2_ == 0);
          auVar318 = NEON_sqrdmulh(auVar347,auVar69,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar318) & ~auVar204;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 0x10) << 8) & 0x10ffffff)) &
                                           0x10ffffffffff)) & 0x10ffffffffffffff;
          auVar190._0_10_ = CONCAT19(bVar148 & 0x10,(unkuint9)uVar84);
          auVar190[10] = 0;
          auVar190[0xb] = bVar150 & 0x10;
          auVar194[0xc] = 0;
          auVar194._0_12_ = auVar190;
          auVar194[0xd] = bVar152 & 0x10;
          auVar205[0xe] = 0;
          auVar205._0_14_ = auVar194;
          auVar205[0xf] = bVar154 & 0x10;
          auVar206._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar206._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar206._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar206._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar206._8_2_ = -(ushort)((short)(auVar190._0_10_ >> 0x40) == 0);
          auVar206._10_2_ = -(ushort)(auVar190._10_2_ == 0);
          auVar206._12_2_ = -(ushort)(auVar194._12_2_ == 0);
          auVar206._14_2_ = -(ushort)(auVar205._14_2_ == 0);
          auVar318 = NEON_sqrdmulh(auVar347,auVar64,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar318) & ~auVar206;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(
                                                  bVar140 & 0x20) << 8) & 0x20ffffff)) &
                                           0x20ffffffffff)) & 0x20ffffffffffffff;
          auVar191._0_10_ = CONCAT19(bVar148 & 0x20,(unkuint9)uVar84);
          auVar191[10] = 0;
          auVar191[0xb] = bVar150 & 0x20;
          auVar195[0xc] = 0;
          auVar195._0_12_ = auVar191;
          auVar195[0xd] = bVar152 & 0x20;
          auVar207[0xe] = 0;
          auVar207._0_14_ = auVar195;
          auVar207[0xf] = bVar154 & 0x20;
          auVar208._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar208._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar208._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar208._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar208._8_2_ = -(ushort)((short)(auVar191._0_10_ >> 0x40) == 0);
          auVar208._10_2_ = -(ushort)(auVar191._10_2_ == 0);
          auVar208._12_2_ = -(ushort)(auVar195._12_2_ == 0);
          auVar208._14_2_ = -(ushort)(auVar207._14_2_ == 0);
          auVar318 = NEON_sqrdmulh(auVar347,auVar59,2);
          auVar347 = auVar347 ^ (auVar347 ^ auVar318) & ~auVar208;
          uVar84 = CONCAT17(uVar146,(uint7)(CONCAT15(uVar144,(uint5)(CONCAT13(uVar142,(uint3)(ushort
                                                  )((uVar217 >> 8 & 0x40) << 8)) & 0x40ffffff)) &
                                           0x40ffffffffff)) & 0x40ffffffffffffff;
          auVar129._0_10_ = CONCAT19(bVar148 & 0x40,(unkuint9)uVar84);
          auVar129[10] = 0;
          auVar129[0xb] = bVar150 & 0x40;
          auVar130[0xc] = 0;
          auVar130._0_12_ = auVar129;
          auVar130[0xd] = bVar152 & 0x40;
          auVar134[0xe] = 0;
          auVar134._0_14_ = auVar130;
          auVar134[0xf] = bVar154 & 0x40;
          auVar135._0_2_ = -(ushort)((short)uVar84 == 0);
          auVar135._2_2_ = -(ushort)((short)(uVar84 >> 0x10) == 0);
          auVar135._4_2_ = -(ushort)((short)(uVar84 >> 0x20) == 0);
          auVar135._6_2_ = -(ushort)((short)(uVar84 >> 0x30) == 0);
          auVar135._8_2_ = -(ushort)((short)(auVar129._0_10_ >> 0x40) == 0);
          auVar135._10_2_ = -(ushort)(auVar129._10_2_ == 0);
          auVar135._12_2_ = -(ushort)(auVar130._12_2_ == 0);
          auVar135._14_2_ = -(ushort)(auVar134._14_2_ == 0);
          auVar318 = NEON_sqrdmulh(auVar347,auVar315,2);
          auVar318 = auVar318 ^ (auVar318 ^ auVar347) & auVar135;
          sVar114 = -(ushort)(sVar114 == 0);
          sVar120 = -(ushort)(sVar120 == 0);
          sVar121 = -(ushort)(sVar121 == 0);
          sVar122 = -(ushort)(sVar122 == 0);
          uVar217 = -(ushort)(sVar123 == 0);
          uVar232 = -(ushort)(sVar124 == 0);
          uVar277 = -(ushort)(sVar125 == 0);
          uVar216 = -(ushort)(sVar126 == 0);
          uVar84 = CONCAT26(sVar122,CONCAT24(sVar121,CONCAT22(sVar120,sVar114))) &
                   0x7fff7fff7fff7fff;
          auVar117[0] = (byte)uVar84 | auVar318[0] & ~(byte)sVar114;
          auVar117[1] = (byte)(uVar84 >> 8) | auVar318[1] & ~(byte)((ushort)sVar114 >> 8);
          auVar117[2] = (byte)(uVar84 >> 0x10) | auVar318[2] & ~(byte)sVar120;
          auVar117[3] = (byte)(uVar84 >> 0x18) | auVar318[3] & ~(byte)((ushort)sVar120 >> 8);
          auVar117[4] = (byte)(uVar84 >> 0x20) | auVar318[4] & ~(byte)sVar121;
          auVar117[5] = (byte)(uVar84 >> 0x28) | auVar318[5] & ~(byte)((ushort)sVar121 >> 8);
          auVar117[6] = (byte)(uVar84 >> 0x30) | auVar318[6] & ~(byte)sVar122;
          auVar117[7] = (byte)(uVar84 >> 0x38) | auVar318[7] & ~(byte)((ushort)sVar122 >> 8);
          auVar117[8] = (byte)(uVar217 & 0x7fff) | auVar318[8] & ~(byte)uVar217;
          auVar117[9] = (byte)((uVar217 & 0x7fff) >> 8) | auVar318[9] & ~(byte)(uVar217 >> 8);
          auVar117[10] = (byte)(uVar232 & 0x7fff) | auVar318[10] & ~(byte)uVar232;
          auVar117[0xb] = (byte)((uVar232 & 0x7fff) >> 8) | auVar318[0xb] & ~(byte)(uVar232 >> 8);
          auVar117[0xc] = (byte)(uVar277 & 0x7fff) | auVar318[0xc] & ~(byte)uVar277;
          auVar117[0xd] = (byte)((uVar277 & 0x7fff) >> 8) | auVar318[0xd] & ~(byte)(uVar277 >> 8);
          auVar117[0xe] = (byte)(uVar216 & 0x7fff) | auVar318[0xe] & ~(byte)uVar216;
          auVar117[0xf] = (byte)((uVar216 & 0x7fff) >> 8) | auVar318[0xf] & ~(byte)(uVar216 >> 8);
          auVar34._8_2_ = 0x7fff;
          auVar34._0_8_ = 0x7fff7fff7fff7fff;
          auVar34._10_2_ = 0x7fff;
          auVar34._12_2_ = 0x7fff;
          auVar34._14_2_ = 0x7fff;
          auVar318 = NEON_srhadd(auVar117,auVar34,2);
          auVar42._8_2_ = 0xc3c4;
          auVar42._0_8_ = 0xc3c4c3c4c3c4c3c4;
          auVar42._10_2_ = 0xc3c4;
          auVar42._12_2_ = 0xc3c4;
          auVar42._14_2_ = 0xc3c4;
          auVar347 = NEON_sqrdmulh(auVar318,auVar42,2);
          auVar136._0_2_ = auVar347._0_2_ + 0x5a5a;
          auVar136._2_2_ = auVar347._2_2_ + 0x5a5a;
          auVar136._4_2_ = auVar347._4_2_ + 0x5a5a;
          auVar136._6_2_ = auVar347._6_2_ + 0x5a5a;
          auVar136._8_2_ = auVar347._8_2_ + sVar187;
          auVar136._10_2_ = auVar347._10_2_ + sVar209;
          auVar136._12_2_ = auVar347._12_2_ + sVar210;
          auVar136._14_2_ = auVar347._14_2_ + sVar211;
          auVar347 = NEON_sqrdmulh(auVar318,auVar136,2);
          auVar177._0_2_ = 0x2000 - auVar347._0_2_;
          auVar177._2_2_ = 0x2000 - auVar347._2_2_;
          auVar177._4_2_ = 0x2000 - auVar347._4_2_;
          auVar177._6_2_ = 0x2000 - auVar347._6_2_;
          auVar177._8_2_ = 0x2000 - auVar347._8_2_;
          auVar177._10_2_ = 0x2000 - auVar347._10_2_;
          auVar177._12_2_ = 0x2000 - auVar347._12_2_;
          auVar177._14_2_ = 0x2000 - auVar347._14_2_;
          auVar347 = NEON_sqrdmulh(auVar136,auVar177,2);
          auVar347 = NEON_sqshl(auVar347,2,2);
          auVar137._0_2_ = auVar347._0_2_ + auVar136._0_2_;
          auVar137._2_2_ = auVar347._2_2_ + auVar136._2_2_;
          auVar137._4_2_ = auVar347._4_2_ + auVar136._4_2_;
          auVar137._6_2_ = auVar347._6_2_ + auVar136._6_2_;
          auVar137._8_2_ = auVar347._8_2_ + auVar136._8_2_;
          auVar137._10_2_ = auVar347._10_2_ + auVar136._10_2_;
          auVar137._12_2_ = auVar347._12_2_ + auVar136._12_2_;
          auVar137._14_2_ = auVar347._14_2_ + auVar136._14_2_;
          auVar347 = NEON_sqrdmulh(auVar318,auVar137,2);
          auVar178._0_2_ = 0x2000 - auVar347._0_2_;
          auVar178._2_2_ = 0x2000 - auVar347._2_2_;
          auVar178._4_2_ = 0x2000 - auVar347._4_2_;
          auVar178._6_2_ = 0x2000 - auVar347._6_2_;
          auVar178._8_2_ = 0x2000 - auVar347._8_2_;
          auVar178._10_2_ = 0x2000 - auVar347._10_2_;
          auVar178._12_2_ = 0x2000 - auVar347._12_2_;
          auVar178._14_2_ = 0x2000 - auVar347._14_2_;
          auVar347 = NEON_sqrdmulh(auVar137,auVar178,2);
          auVar347 = NEON_sqshl(auVar347,2,2);
          auVar138._0_2_ = auVar347._0_2_ + auVar137._0_2_;
          auVar138._2_2_ = auVar347._2_2_ + auVar137._2_2_;
          auVar138._4_2_ = auVar347._4_2_ + auVar137._4_2_;
          auVar138._6_2_ = auVar347._6_2_ + auVar137._6_2_;
          auVar138._8_2_ = auVar347._8_2_ + auVar137._8_2_;
          auVar138._10_2_ = auVar347._10_2_ + auVar137._10_2_;
          auVar138._12_2_ = auVar347._12_2_ + auVar137._12_2_;
          auVar138._14_2_ = auVar347._14_2_ + auVar137._14_2_;
          auVar318 = NEON_sqrdmulh(auVar318,auVar138,2);
          auVar118._0_2_ = 0x2000 - auVar318._0_2_;
          auVar118._2_2_ = 0x2000 - auVar318._2_2_;
          auVar118._4_2_ = 0x2000 - auVar318._4_2_;
          auVar118._6_2_ = 0x2000 - auVar318._6_2_;
          auVar118._8_2_ = 0x2000 - auVar318._8_2_;
          auVar118._10_2_ = 0x2000 - auVar318._10_2_;
          auVar118._12_2_ = 0x2000 - auVar318._12_2_;
          auVar118._14_2_ = 0x2000 - auVar318._14_2_;
          auVar318 = NEON_sqrdmulh(auVar138,auVar118,2);
          auVar318 = NEON_sqshl(auVar318,2,2);
          auVar119._0_2_ = auVar138._0_2_ + auVar318._0_2_ + -0x2000;
          auVar119._2_2_ = auVar138._2_2_ + auVar318._2_2_ + -0x2000;
          auVar119._4_2_ = auVar138._4_2_ + auVar318._4_2_ + -0x2000;
          auVar119._6_2_ = auVar138._6_2_ + auVar318._6_2_ + -0x2000;
          auVar119._8_2_ = auVar138._8_2_ + auVar318._8_2_ + -0x2000;
          auVar119._10_2_ = auVar138._10_2_ + auVar318._10_2_ + -0x2000;
          auVar119._12_2_ = auVar138._12_2_ + auVar318._12_2_ + -0x2000;
          auVar119._14_2_ = auVar138._14_2_ + auVar318._14_2_ + -0x2000;
          auVar318 = NEON_sqshl(auVar119,2,2);
          auVar179._0_2_ = -(ushort)(-1 < sVar73);
          auVar179._2_2_ = -(ushort)(-1 < sVar76);
          auVar179._4_2_ = -(ushort)(-1 < sVar110);
          auVar179._6_2_ = -(ushort)(-1 < sVar111);
          auVar179._8_2_ = -(ushort)(-1 < sVar112);
          auVar179._10_2_ = -(ushort)(-1 < sVar74);
          auVar179._12_2_ = -(ushort)(-1 < sVar113);
          auVar179._14_2_ = -(ushort)(-1 < sVar75);
          auVar139._0_2_ = -auVar318._0_2_;
          auVar139._2_2_ = -auVar318._2_2_;
          auVar139._4_2_ = -auVar318._4_2_;
          auVar139._6_2_ = -auVar318._6_2_;
          auVar139._8_2_ = -auVar318._8_2_;
          auVar139._10_2_ = -auVar318._10_2_;
          auVar139._12_2_ = -auVar318._12_2_;
          auVar139._14_2_ = -auVar318._14_2_;
          auVar318 = auVar318 ^ (auVar318 ^ auVar139) & ~auVar179;
          auVar127._0_2_ = -(ushort)(sVar43 == 0);
          auVar127._2_2_ = -(ushort)(sVar44 == 0);
          auVar127._4_2_ = -(ushort)(sVar45 == 0);
          auVar127._6_2_ = -(ushort)(sVar46 == 0);
          auVar127._8_2_ = -(ushort)(sVar47 == 0);
          auVar127._10_2_ = -(ushort)(sVar48 == 0);
          auVar127._12_2_ = -(ushort)(sVar49 == 0);
          auVar127._14_2_ = -(ushort)(sVar50 == 0);
          ((undefined8 *)(param_13 + lVar83))[1] = auVar311._8_8_;
          *(undefined8 *)(param_13 + lVar83) = auVar311._0_8_;
          auVar37[9] = 0x40;
          auVar37._0_9_ = (unkuint9)0x4000400040004000;
          auVar37[10] = 0;
          auVar37[0xb] = 0x40;
          auVar37[0xc] = 0;
          auVar37[0xd] = 0x40;
          auVar37[0xe] = 0;
          auVar37[0xf] = 0x40;
          auVar103[0] = auVar318[0] & ~(byte)-(ushort)(sVar73 == 0);
          auVar103[1] = auVar318[1] & ~(byte)((ushort)-(ushort)(sVar73 == 0) >> 8);
          auVar103[2] = auVar318[2] & ~(byte)-(ushort)(sVar76 == 0);
          auVar103[3] = auVar318[3] & ~(byte)((ushort)-(ushort)(sVar76 == 0) >> 8);
          auVar103[4] = auVar318[4] & ~(byte)-(ushort)(sVar110 == 0);
          auVar103[5] = auVar318[5] & ~(byte)((ushort)-(ushort)(sVar110 == 0) >> 8);
          auVar103[6] = auVar318[6] & ~(byte)-(ushort)(sVar111 == 0);
          auVar103[7] = auVar318[7] & ~(byte)((ushort)-(ushort)(sVar111 == 0) >> 8);
          auVar103[8] = auVar318[8] & ~(byte)-(ushort)(sVar112 == 0);
          auVar103[9] = auVar318[9] & ~(byte)((ushort)-(ushort)(sVar112 == 0) >> 8);
          auVar103[10] = auVar318[10] & ~(byte)-(ushort)(sVar74 == 0);
          auVar103[0xb] = auVar318[0xb] & ~(byte)((ushort)-(ushort)(sVar74 == 0) >> 8);
          auVar103[0xc] = auVar318[0xc] & ~(byte)-(ushort)(sVar113 == 0);
          auVar103[0xd] = auVar318[0xd] & ~(byte)((ushort)-(ushort)(sVar113 == 0) >> 8);
          auVar103[0xe] = auVar318[0xe] & ~(byte)-(ushort)(sVar75 == 0);
          auVar103[0xf] = auVar318[0xf] & ~(byte)((ushort)-(ushort)(sVar75 == 0) >> 8);
          auVar311 = NEON_sqrdmulh(auVar379 ^ (auVar379 ^ auVar37) & auVar127,auVar103,2);
          auVar109._0_2_ = auVar311._0_2_ >> 0xf;
          auVar109._2_2_ = auVar311._2_2_ >> 0xf;
          auVar109._4_2_ = auVar311._4_2_ >> 0xf;
          auVar109._6_2_ = auVar311._6_2_ >> 0xf;
          auVar109._8_2_ = auVar311._8_2_ >> 0xf;
          auVar109._10_2_ = auVar311._10_2_ >> 0xf;
          auVar109._12_2_ = auVar311._12_2_ >> 0xf;
          auVar109._14_2_ = auVar311._14_2_ >> 0xf;
          auVar311 = NEON_sqadd(auVar311,auVar109,2);
          auVar311 = NEON_srshr(auVar311,8,2);
          uVar84 = NEON_sqxtn(auVar311._0_8_,auVar311,2);
          *(ulong *)(param_15 + lVar101) = uVar84 ^ 0x8080808080808080;
          lVar101 = lVar101 + 8;
          lVar83 = lVar83 + 0x10;
        } while ((int)lVar101 <= (int)(uVar9 - 8));
        param_15 = param_15 + lVar101;
        param_19 = param_19 + lVar83;
        lVar86 = lVar86 + lVar83;
        lVar79 = lVar79 + lVar83;
        lVar99 = lVar99 + lVar83;
        param_11 = param_11 + lVar83;
        param_13 = param_13 + lVar83;
        uVar81 = local_2d8;
        if ((int)local_2d8 < (int)uVar9) goto LAB_00316d40;
      }
      lVar101 = lVar85 * 2;
      iVar96 = iVar96 + 1;
      param_19 = param_19 + lVar101;
      lVar86 = lVar86 + lVar101;
      lVar79 = lVar79 + lVar101;
    } while (iVar96 != iVar93);
    uVar81 = local_1a8;
  }
  if ((5 < (int)uVar81) && (local_1a0 != (undefined8 *******)0x0)) {
    free(local_1a0);
  }
  if ((5 < (int)local_188[0]) && ((void *)CONCAT44(local_180._4_4_,(int)local_180) != (void *)0x0))
  {
    free((void *)CONCAT44(local_180._4_4_,(int)local_180));
  }
  if ((5 < (int)local_168[0]) && (local_160 != (undefined8 *******)0x0)) {
    free(local_160);
  }
  if ((5 < (int)local_148[0]) && (local_140 != (undefined8 *******)0x0)) {
    free(local_140);
  }
  if ((5 < local_128[0]) && (local_120 != (void *)0x0)) {
    free(local_120);
  }
  if ((5 < local_108[0]) && (local_100 != (void *)0x0)) {
    free(local_100);
  }
  if ((5 < local_e8[0]) && (local_e0 != (void *)0x0)) {
    free(local_e0);
  }
  if ((5 < (int)local_c8[0]) && (local_c0 != (undefined8 *******)0x0)) {
    free(local_c0);
  }
  if (*(long *)(lVar12 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

