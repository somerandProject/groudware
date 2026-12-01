// rea decompile_all
// name: std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__do_get
// address: 0x135ee14
// body: available
// range: 0x135ee14-0x1360083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1360080 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::locale const&, unsigned int, unsigned
   int&, bool&, std::__ndk1::ctype<wchar_t> const&, std::__ndk1::unique_ptr<wchar_t, void
   (*)(void*)>&, wchar_t*&, wchar_t*) */

undefined8
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__do_get(long *param_1,long *param_2,bool param_3,locale *param_4,uint param_5,uint *param_6,
        undefined1 *param_7,long *param_8,long *param_9,long *param_10,wchar_t *param_11)

{
  ulong *puVar1;
  basic_string bVar2;
  long lVar3;
  byte *pbVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  wchar_t wVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  uint *__ptr;
  void *pvVar12;
  long *plVar13;
  wchar_t *pwVar14;
  int *piVar15;
  ulong uVar16;
  int *piVar17;
  uint *puVar18;
  byte *pbVar19;
  byte bVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  uint *puVar24;
  long lVar25;
  ulong uVar26;
  uint uVar27;
  int *piVar28;
  undefined8 uVar29;
  uint *puVar30;
  ulong uVar31;
  ulong *local_2c0;
  code *local_2b8;
  uint *local_2a0;
  int local_28c;
  ulong local_288;
  ulong local_280;
  void *local_278;
  ulong local_270;
  ulong local_268;
  int *local_260;
  ulong local_258;
  ulong local_250;
  int *local_248;
  ulong local_240;
  ulong local_238;
  int *local_230;
  ulong local_228;
  ulong local_220;
  byte *local_218;
  wchar_t local_210;
  wchar_t local_20c;
  pattern local_208 [3];
  char local_205;
  uint local_200 [100];
  long local_70 [2];
  
  lVar3 = tpidr_el0;
  local_70[0] = *(long *)(lVar3 + 0x28);
  local_228 = 0;
  local_220 = 0;
  local_218 = (byte *)0x0;
  local_240 = 0;
  local_238 = 0;
  local_230 = (int *)0x0;
  local_258 = 0;
  local_250 = 0;
  local_248 = (int *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_260 = (int *)0x0;
  local_288 = 0;
  local_280 = 0;
  local_278 = (void *)0x0;
                    /* try { // try from 0135ee90 to 0135eec7 has its CatchHandler @ 0136008c */
  __money_get<wchar_t>::__gather_info
            (param_3,param_4,local_208,&local_20c,&local_210,(basic_string *)&local_228,
             (basic_string *)&local_240,(basic_string *)&local_258,(basic_string *)&local_270,
             &local_28c);
  __ptr = local_200;
  local_2c0 = (ulong *)0x0;
  local_2a0 = (uint *)local_70;
  uVar31 = 0;
  piVar23 = (int *)((ulong)&local_270 | 4);
  puVar30 = local_200;
  piVar15 = (int *)((ulong)&local_240 | 4);
  *param_10 = *param_9;
  local_2b8 = __do_nothing;
LAB_0135ef58:
  plVar10 = (long *)*param_1;
  if (plVar10 == (long *)0x0) {
joined_r0x0135ef78:
    bVar5 = true;
    if (param_2 == (long *)0x0) goto LAB_0135efe8;
LAB_0135efb4:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    if (iVar9 == -1) goto LAB_0135efe8;
    if (!bVar5) goto LAB_0135fd14;
  }
  else {
    if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135ef88 to 0135efd7 has its CatchHandler @ 013600bc */
      iVar9 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      iVar9 = *(int *)plVar10[3];
    }
    if (iVar9 == -1) {
      *param_1 = 0;
      goto joined_r0x0135ef78;
    }
    bVar5 = *param_1 == 0;
    if (param_2 != (long *)0x0) goto LAB_0135efb4;
LAB_0135efe8:
    param_2 = (long *)0x0;
    if (bVar5) goto LAB_0135fd14;
  }
  switch(local_208[uVar31]) {
  case (pattern)0x0:
    if (uVar31 != 3) goto LAB_0135f4cc;
    goto LAB_0135fd14;
  case (pattern)0x1:
    if (uVar31 != 3) {
      plVar10 = (long *)*param_1;
      if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
                    /* try { // try from 0135f464 to 0135f47f has its CatchHandler @ 013600bc */
        uVar7 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        uVar7 = *(undefined4 *)plVar10[3];
      }
      uVar11 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
      if ((uVar11 & 1) != 0) {
        plVar10 = (long *)*param_1;
        pwVar14 = (wchar_t *)plVar10[3];
        if (pwVar14 == (wchar_t *)plVar10[4]) {
                    /* try { // try from 0135f4a8 to 0135f4b7 has its CatchHandler @ 013600a4 */
          wVar8 = (**(code **)(*plVar10 + 0x50))();
        }
        else {
          wVar8 = *pwVar14;
          plVar10[3] = (long)(pwVar14 + 1);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        push_back((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *)&local_288,wVar8);
LAB_0135f4cc:
        do {
          plVar10 = (long *)*param_1;
          if (plVar10 == (long *)0x0) {
joined_r0x0135f4ec:
            bVar5 = true;
            if (param_2 == (long *)0x0) goto LAB_0135f55c;
LAB_0135f528:
            if ((int *)param_2[3] == (int *)param_2[4]) {
              iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            else {
              iVar9 = *(int *)param_2[3];
            }
            if (iVar9 == -1) goto LAB_0135f55c;
            if (!bVar5) goto switchD_0135f014_default;
          }
          else {
            if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135f4fc to 0135f59f has its CatchHandler @ 013600dc */
              iVar9 = (**(code **)(*plVar10 + 0x48))();
            }
            else {
              iVar9 = *(int *)plVar10[3];
            }
            if (iVar9 == -1) {
              *param_1 = 0;
              goto joined_r0x0135f4ec;
            }
            bVar5 = *param_1 == 0;
            if (param_2 != (long *)0x0) goto LAB_0135f528;
LAB_0135f55c:
            param_2 = (long *)0x0;
            if (bVar5) goto switchD_0135f014_default;
          }
          plVar10 = (long *)*param_1;
          if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
            uVar7 = (**(code **)(*plVar10 + 0x48))();
          }
          else {
            uVar7 = *(undefined4 *)plVar10[3];
          }
          uVar11 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
          if ((uVar11 & 1) == 0) goto switchD_0135f014_default;
          plVar10 = (long *)*param_1;
          pwVar14 = (wchar_t *)plVar10[3];
          if (pwVar14 == (wchar_t *)plVar10[4]) {
                    /* try { // try from 0135f5bc to 0135f5c3 has its CatchHandler @ 013600d8 */
            wVar8 = (**(code **)(*plVar10 + 0x50))();
          }
          else {
            wVar8 = *pwVar14;
            plVar10[3] = (long)(pwVar14 + 1);
          }
                    /* try { // try from 0135f4c4 to 0135f4cb has its CatchHandler @ 013600d8 */
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          push_back((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     *)&local_288,wVar8);
        } while( true );
      }
      goto LAB_0135ff98;
    }
    goto LAB_0135fd14;
  case (pattern)0x2:
    piVar28 = piVar15;
    if ((local_2c0 == (ulong *)0x0) && (1 < uVar31)) {
      if ((param_5 >> 9 & 1 | (uint)(uVar31 == 2 && local_205 != '\0')) == 1) {
        if ((local_240 & 1) != 0) {
          piVar28 = local_230;
        }
        goto LAB_0135f3e0;
      }
      local_2c0 = (ulong *)0x0;
      break;
    }
    uVar11 = local_240 & 0xff;
    uVar27 = (byte)local_240._0_1_ & 1;
    if ((local_240 & 1) != 0) {
      piVar28 = local_230;
    }
    if (uVar31 != 0) {
LAB_0135f3e0:
      uVar11 = local_240 & 0xff;
      uVar27 = (uint)uVar11 & 1;
      if ((byte)local_208[(int)uVar31 - 1] < 2) {
        piVar17 = piVar15;
        uVar16 = (ulong)((uint)uVar11 >> 1);
        if ((local_240 & 1) != 0) {
          piVar17 = local_230;
          uVar16 = local_238;
        }
        while (piVar28 != piVar17 + uVar16) {
                    /* try { // try from 0135f428 to 0135f433 has its CatchHandler @ 013600b4 */
          uVar11 = (**(code **)(*param_8 + 0x18))(param_8,1,*piVar28);
          if ((uVar11 & 1) == 0) {
            uVar11 = local_240 & 0xff;
            uVar27 = (byte)local_240._0_1_ & 1;
            break;
          }
          uVar11 = local_240 & 0xff;
          piVar28 = piVar28 + 1;
          uVar27 = (byte)local_240._0_1_ & 1;
          piVar17 = piVar15;
          uVar16 = (ulong)((byte)local_240._0_1_ >> 1);
          if ((local_240 & 1) != 0) {
            piVar17 = local_230;
            uVar16 = local_238;
          }
        }
        piVar17 = piVar15;
        if (uVar27 != 0) {
          piVar17 = local_230;
        }
        uVar26 = (long)piVar28 - (long)piVar17 >> 2;
        uVar16 = local_288 >> 1 & 0x7f;
        if ((local_288 & 1) != 0) {
          uVar16 = local_280;
        }
        if (uVar16 < uVar26) {
LAB_0135f630:
          piVar28 = piVar17;
        }
        else {
          pvVar12 = (void *)((ulong)&local_288 | 4);
          if ((local_288 & 1) != 0) {
            pvVar12 = local_278;
          }
          if ((long)piVar28 - (long)piVar17 != 0) {
            lVar25 = 0;
            do {
              if (*(int *)((long)pvVar12 + lVar25 + uVar26 * -4 + uVar16 * 4) !=
                  *(int *)((long)piVar17 + lVar25)) goto LAB_0135f630;
              lVar25 = lVar25 + 4;
            } while (uVar26 * 4 != lVar25);
          }
        }
      }
    }
    piVar17 = piVar15;
    uVar11 = uVar11 >> 1;
    if (uVar27 != 0) {
      piVar17 = local_230;
      uVar11 = local_238;
    }
    while (piVar28 != piVar17 + uVar11) {
      plVar10 = (long *)*param_1;
      if (plVar10 == (long *)0x0) {
joined_r0x0135f6e8:
        bVar5 = true;
        if (param_2 == (long *)0x0) goto LAB_0135f758;
LAB_0135f724:
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar9 = *(int *)param_2[3];
        }
        if (iVar9 == -1) goto LAB_0135f758;
        if (!bVar5) break;
      }
      else {
        if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135f6f8 to 0135f783 has its CatchHandler @ 013600b8 */
          iVar9 = (**(code **)(*plVar10 + 0x48))();
        }
        else {
          iVar9 = *(int *)plVar10[3];
        }
        if (iVar9 == -1) {
          *param_1 = 0;
          goto joined_r0x0135f6e8;
        }
        bVar5 = *param_1 == 0;
        if (param_2 != (long *)0x0) goto LAB_0135f724;
LAB_0135f758:
        param_2 = (long *)0x0;
        if (bVar5) break;
      }
      plVar10 = (long *)*param_1;
      if ((int *)plVar10[3] == (int *)plVar10[4]) {
        iVar9 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        iVar9 = *(int *)plVar10[3];
      }
      if (iVar9 != *piVar28) break;
      plVar10 = (long *)*param_1;
      if (plVar10[3] == plVar10[4]) {
                    /* try { // try from 0135f7a8 to 0135f7ab has its CatchHandler @ 013600b0 */
        (**(code **)(*plVar10 + 0x50))();
      }
      else {
        plVar10[3] = plVar10[3] + 4;
      }
      piVar28 = piVar28 + 1;
      piVar17 = piVar15;
      uVar11 = local_240 >> 1 & 0x7f;
      if ((local_240 & 1) != 0) {
        piVar17 = local_230;
        uVar11 = local_238;
      }
    }
    if ((param_5 >> 9 & 1) != 0) {
      piVar17 = piVar15;
      uVar11 = local_240 >> 1 & 0x7f;
      if ((local_240 & 1) != 0) {
        piVar17 = local_230;
        uVar11 = local_238;
      }
      if (piVar28 != piVar17 + uVar11) goto LAB_0135ff98;
    }
    break;
  case (pattern)0x3:
    uVar16 = local_258 & 0xff;
    bVar20 = (byte)local_258._0_1_ & 1;
    uVar11 = (ulong)((byte)local_258._0_1_ >> 1);
    if ((local_258 & 1) != 0) {
      uVar11 = local_250;
    }
    uVar26 = (ulong)((byte)local_270._0_1_ >> 1);
    if ((local_270 & 1) != 0) {
      uVar26 = local_268;
    }
    if (uVar11 + uVar26 != 0) {
      if (uVar11 == 0) {
        plVar10 = (long *)*param_1;
        if ((int *)plVar10[3] == (int *)plVar10[4]) {
          iVar9 = (**(code **)(*plVar10 + 0x48))();
        }
        else {
          iVar9 = *(int *)plVar10[3];
        }
        piVar28 = piVar23;
        if (((byte)local_270._0_1_ & 1) != 0) {
          piVar28 = local_260;
        }
        if (iVar9 == *piVar28) {
          plVar10 = (long *)*param_1;
          if (plVar10[3] == plVar10[4]) {
            (**(code **)(*plVar10 + 0x50))();
            bVar2 = local_270._0_1_;
          }
          else {
            plVar10[3] = plVar10[3] + 4;
            bVar2 = local_270._0_1_;
          }
          uVar11 = (ulong)((byte)bVar2 >> 1);
          if (((byte)bVar2 & 1) != 0) {
            uVar11 = local_268;
          }
LAB_0135fcb8:
          puVar1 = &local_270;
          if (uVar11 < 2) {
            puVar1 = local_2c0;
          }
          local_2c0 = puVar1;
LAB_0135fccc:
          *param_7 = 1;
        }
      }
      else {
        plVar10 = (long *)*param_1;
        piVar28 = (int *)plVar10[3];
        if (uVar26 == 0) {
          if (piVar28 == (int *)plVar10[4]) {
                    /* try { // try from 0135fbc8 to 0135fce7 has its CatchHandler @ 013600bc */
            iVar9 = (**(code **)(*plVar10 + 0x48))();
            uVar16 = local_258 & 0xff;
            bVar20 = (byte)local_258._0_1_ & 1;
          }
          else {
            iVar9 = *piVar28;
          }
          piVar28 = (int *)((ulong)&local_258 | 4);
          if (bVar20 != 0) {
            piVar28 = local_248;
          }
          if (iVar9 != *piVar28) goto LAB_0135fccc;
          plVar10 = (long *)*param_1;
          if (plVar10[3] == plVar10[4]) {
            (**(code **)(*plVar10 + 0x50))();
            goto LAB_0135fce8;
          }
          plVar10[3] = plVar10[3] + 4;
        }
        else {
          if (piVar28 == (int *)plVar10[4]) {
                    /* try { // try from 0135f7ec to 0135f84b has its CatchHandler @ 013600bc */
            iVar9 = (**(code **)(*plVar10 + 0x48))();
            uVar16 = local_258 & 0xff;
            bVar20 = (byte)local_258._0_1_ & 1;
          }
          else {
            iVar9 = *piVar28;
          }
          piVar28 = (int *)((ulong)&local_258 | 4);
          if (bVar20 != 0) {
            piVar28 = local_248;
          }
          plVar10 = (long *)*param_1;
          piVar17 = (int *)plVar10[3];
          if (iVar9 != *piVar28) {
            if (piVar17 == (int *)plVar10[4]) {
              iVar9 = (**(code **)(*plVar10 + 0x48))(plVar10);
            }
            else {
              iVar9 = *piVar17;
            }
            piVar28 = piVar23;
            if ((local_270 & 1) != 0) {
              piVar28 = local_260;
            }
            if (iVar9 == *piVar28) {
              plVar10 = (long *)*param_1;
              if (plVar10[3] == plVar10[4]) {
                (**(code **)(*plVar10 + 0x50))();
              }
              else {
                plVar10[3] = plVar10[3] + 4;
              }
              uVar11 = (ulong)((byte)local_270._0_1_ >> 1);
              if (((byte)local_270._0_1_ & 1) != 0) {
                uVar11 = local_268;
              }
              goto LAB_0135fcb8;
            }
            goto LAB_0135ff98;
          }
          if (piVar17 == (int *)plVar10[4]) {
            (**(code **)(*plVar10 + 0x50))(plVar10);
LAB_0135fce8:
            uVar16 = local_258 & 0xff;
            bVar20 = (byte)local_258._0_1_ & 1;
          }
          else {
            plVar10[3] = (long)(piVar17 + 1);
          }
        }
        uVar11 = uVar16 >> 1;
        if (bVar20 != 0) {
          uVar11 = local_250;
        }
        puVar1 = &local_258;
        if (uVar11 < 2) {
          puVar1 = local_2c0;
        }
        local_2c0 = puVar1;
      }
    }
    break;
  case (pattern)0x4:
    uVar27 = 0;
    puVar24 = puVar30;
LAB_0135f03c:
    plVar10 = (long *)*param_1;
    if (plVar10 == (long *)0x0) {
joined_r0x0135f05c:
      bVar5 = true;
      if (param_2 == (long *)0x0) goto LAB_0135f0cc;
LAB_0135f098:
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar9 = *(int *)param_2[3];
      }
      if (iVar9 == -1) goto LAB_0135f0cc;
      if (!bVar5) goto LAB_0135f368;
    }
    else {
      if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135f06c to 0135f0bb has its CatchHandler @ 013600d0 */
        iVar9 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        iVar9 = *(int *)plVar10[3];
      }
      if (iVar9 == -1) {
        *param_1 = 0;
        goto joined_r0x0135f05c;
      }
      bVar5 = *param_1 == 0;
      if (param_2 != (long *)0x0) goto LAB_0135f098;
LAB_0135f0cc:
      param_2 = (long *)0x0;
      if (bVar5) goto LAB_0135f368;
    }
    plVar10 = (long *)*param_1;
    if ((wchar_t *)plVar10[3] == (wchar_t *)plVar10[4]) {
                    /* try { // try from 0135f0f4 to 0135f113 has its CatchHandler @ 013600d4 */
      wVar8 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      wVar8 = *(wchar_t *)plVar10[3];
    }
    uVar11 = (**(code **)(*param_8 + 0x18))(param_8,0x40,wVar8);
    if ((uVar11 & 1) == 0) {
      uVar11 = local_228 >> 1 & 0x7f;
      if ((local_228 & 1) != 0) {
        uVar11 = local_220;
      }
      if (((uVar11 != 0) && (uVar27 != 0)) && (wVar8 == local_210)) {
        if (puVar24 != local_2a0) {
LAB_0135f278:
          puVar30 = puVar24 + 1;
          *puVar24 = uVar27;
          uVar27 = 0;
          goto LAB_0135f280;
        }
        uVar16 = (long)local_2a0 - (long)__ptr;
        uVar11 = 4;
        if (uVar16 != 0) {
          uVar11 = uVar16 * 2;
        }
        if (0x7ffffffffffffffe < uVar16) {
          uVar11 = 0xffffffffffffffff;
        }
        if (local_2b8 == __do_nothing) {
          __ptr = malloc(uVar11);
        }
        else {
          __ptr = realloc(__ptr,uVar11);
        }
        if (__ptr != (uint *)0x0) {
          puVar24 = (uint *)((long)__ptr + uVar16);
          local_2a0 = (uint *)((long)__ptr + (uVar11 & 0xfffffffffffffffc));
          local_2b8 = free;
          goto LAB_0135f278;
        }
LAB_01360070:
        __throw_bad_alloc();
LAB_01360074:
                    /* try { // try from 01360074 to 0136007f has its CatchHandler @ 013600a8 */
        __throw_bad_alloc();
        goto LAB_0136007c;
      }
      goto LAB_0135f368;
    }
    pwVar14 = (wchar_t *)*param_10;
    if (pwVar14 == param_11) {
      uVar16 = (long)param_11 - *param_9;
      uVar11 = 4;
      if (uVar16 != 0) {
        uVar11 = uVar16 * 2;
      }
      if (0x7ffffffffffffffe < uVar16) {
        uVar11 = 0xffffffffffffffff;
      }
      if ((code *)param_9[1] == __do_nothing) {
        pvVar12 = malloc(uVar11);
      }
      else {
        pvVar12 = realloc((void *)*param_9,uVar11);
      }
      if (pvVar12 == (void *)0x0) {
                    /* try { // try from 0136006c to 01360073 has its CatchHandler @ 013600c0 */
        __throw_bad_alloc();
        goto LAB_01360070;
      }
      pwVar14 = (wchar_t *)((long)pvVar12 + uVar16);
      *param_9 = (long)pvVar12;
      param_9[1] = (long)free;
      *param_10 = (long)pwVar14;
      param_11 = (wchar_t *)(*param_9 + (uVar11 & 0xfffffffffffffffc));
    }
    uVar27 = uVar27 + 1;
    *pwVar14 = wVar8;
    *param_10 = (long)(pwVar14 + 1);
    puVar30 = puVar24;
LAB_0135f280:
    plVar10 = (long *)*param_1;
    puVar24 = puVar30;
    if (plVar10[3] == plVar10[4]) {
                    /* try { // try from 0135f298 to 0135f29b has its CatchHandler @ 013600d0 */
      (**(code **)(*plVar10 + 0x50))();
    }
    else {
      plVar10[3] = plVar10[3] + 4;
    }
    goto LAB_0135f03c;
  }
switchD_0135f014_default:
  uVar31 = uVar31 + 1;
  if (uVar31 == 4) goto LAB_0135fd14;
  goto LAB_0135ef58;
LAB_0135f368:
  puVar30 = puVar24;
  if ((__ptr != puVar24) && (uVar27 != 0)) {
    if (puVar24 == local_2a0) {
      uVar16 = (long)local_2a0 - (long)__ptr;
      uVar11 = 4;
      if (uVar16 != 0) {
        uVar11 = uVar16 * 2;
      }
      if (0x7ffffffffffffffe < uVar16) {
        uVar11 = 0xffffffffffffffff;
      }
      if (local_2b8 == __do_nothing) {
        __ptr = malloc(uVar11);
      }
      else {
        __ptr = realloc(__ptr,uVar11);
      }
      if (__ptr == (uint *)0x0) {
LAB_0136007c:
        __throw_bad_alloc();
        goto LAB_01360080;
      }
      puVar24 = (uint *)((long)__ptr + uVar16);
      local_2a0 = (uint *)((long)__ptr + (uVar11 & 0xfffffffffffffffc));
      local_2b8 = free;
    }
    puVar30 = puVar24 + 1;
    *puVar24 = uVar27;
  }
  if (local_28c < 1) {
LAB_0135ef34:
    if (*param_10 == *param_9) goto LAB_0135ff98;
    goto switchD_0135f014_default;
  }
  plVar10 = (long *)*param_1;
  if (plVar10 != (long *)0x0) {
    if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135f908 to 0135f9b3 has its CatchHandler @ 01360088 */
      iVar9 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      iVar9 = *(int *)plVar10[3];
    }
    if (iVar9 != -1) {
      uVar6 = *param_1 == 0;
      goto joined_r0x0135f8f0;
    }
    *param_1 = 0;
  }
  uVar6 = true;
joined_r0x0135f8f0:
  if (param_2 == (long *)0x0) {
    if ((bool)uVar6 != false) goto LAB_0135ff98;
    plVar10 = (long *)0x0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    plVar10 = (long *)0x0;
    if (iVar9 != -1) {
      plVar10 = param_2;
    }
    if ((bool)uVar6 == (iVar9 == -1)) goto LAB_0135ff98;
  }
  plVar13 = (long *)*param_1;
  if ((wchar_t *)plVar13[3] == (wchar_t *)plVar13[4]) {
    wVar8 = (**(code **)(*plVar13 + 0x48))();
  }
  else {
    wVar8 = *(wchar_t *)plVar13[3];
  }
  if (wVar8 == local_20c) {
    plVar13 = (long *)*param_1;
    param_2 = plVar10;
    if (plVar13[3] == plVar13[4]) {
      (**(code **)(*plVar13 + 0x50))();
    }
    else {
      plVar13[3] = plVar13[3] + 4;
    }
joined_r0x0135f9bc:
    plVar10 = param_2;
    if (0 < local_28c) {
      do {
        plVar13 = (long *)*param_1;
        if (plVar13 == (long *)0x0) {
joined_r0x0135f9f4:
          bVar5 = true;
          if (plVar10 == (long *)0x0) goto LAB_0135f9f8;
LAB_0135fa28:
          if ((int *)plVar10[3] == (int *)plVar10[4]) {
            iVar9 = (**(code **)(*plVar10 + 0x48))(plVar10);
          }
          else {
            iVar9 = *(int *)plVar10[3];
          }
          param_2 = (long *)0x0;
          if (iVar9 != -1) {
            param_2 = plVar10;
          }
          if (bVar5 == (iVar9 == -1)) goto LAB_0135ff98;
        }
        else {
          if ((int *)plVar13[3] == (int *)plVar13[4]) {
                    /* try { // try from 0135fa0c to 0135fb9f has its CatchHandler @ 013600cc */
            iVar9 = (**(code **)(*plVar13 + 0x48))();
          }
          else {
            iVar9 = *(int *)plVar13[3];
          }
          if (iVar9 == -1) {
            *param_1 = 0;
            goto joined_r0x0135f9f4;
          }
          bVar5 = *param_1 == 0;
          if (plVar10 != (long *)0x0) goto LAB_0135fa28;
LAB_0135f9f8:
          if (bVar5 != false) goto LAB_0135ff98;
          param_2 = (long *)0x0;
        }
        plVar10 = (long *)*param_1;
        if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
          uVar7 = (**(code **)(*plVar10 + 0x48))();
        }
        else {
          uVar7 = *(undefined4 *)plVar10[3];
        }
        uVar11 = (**(code **)(*param_8 + 0x18))(param_8,0x40,uVar7);
        if ((uVar11 & 1) == 0) goto LAB_0135ff98;
        pwVar14 = (wchar_t *)*param_10;
        if (pwVar14 == param_11) {
          uVar16 = (long)param_11 - *param_9;
          uVar11 = 4;
          if (uVar16 != 0) {
            uVar11 = uVar16 * 2;
          }
          if (0x7ffffffffffffffe < uVar16) {
            uVar11 = 0xffffffffffffffff;
          }
          if ((code *)param_9[1] == __do_nothing) {
            pvVar12 = malloc(uVar11);
          }
          else {
            pvVar12 = realloc((void *)*param_9,uVar11);
          }
          if (pvVar12 == (void *)0x0) goto LAB_01360074;
          pwVar14 = (wchar_t *)((long)pvVar12 + uVar16);
          *param_9 = (long)pvVar12;
          param_9[1] = (long)free;
          *param_10 = (long)pwVar14;
          param_11 = (wchar_t *)(*param_9 + (uVar11 & 0xfffffffffffffffc));
        }
        plVar10 = (long *)*param_1;
        if ((wchar_t *)plVar10[3] == (wchar_t *)plVar10[4]) {
          wVar8 = (**(code **)(*plVar10 + 0x48))();
          pwVar14 = (wchar_t *)*param_10;
        }
        else {
          wVar8 = *(wchar_t *)plVar10[3];
        }
        *pwVar14 = wVar8;
        *param_10 = (long)(pwVar14 + 1);
        plVar10 = (long *)*param_1;
        local_28c = local_28c + -1;
        if (plVar10[3] != plVar10[4]) goto LAB_0135f9c4;
        (**(code **)(*plVar10 + 0x50))();
        plVar10 = param_2;
        if (local_28c < 1) break;
      } while( true );
    }
    goto LAB_0135ef34;
  }
  goto LAB_0135ff98;
LAB_0135f9c4:
  plVar10[3] = plVar10[3] + 4;
  goto joined_r0x0135f9bc;
LAB_0135fd14:
  if (local_2c0 != (ulong *)0x0) {
    uVar31 = (ulong)(byte)((byte)*local_2c0 >> 1);
    if (((byte)*local_2c0 & 1) != 0) {
      uVar31 = local_2c0[1];
    }
    if (1 < uVar31) {
      uVar31 = 1;
      do {
        plVar10 = (long *)*param_1;
        if (plVar10 == (long *)0x0) {
joined_r0x0135fd90:
          bVar5 = true;
          if (param_2 == (long *)0x0) goto LAB_0135fd94;
LAB_0135fdc4:
          if ((int *)param_2[3] == (int *)param_2[4]) {
            iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            iVar9 = *(int *)param_2[3];
          }
          plVar10 = (long *)0x0;
          if (iVar9 != -1) {
            plVar10 = param_2;
          }
          if (bVar5 == (iVar9 == -1)) goto LAB_0135ff98;
        }
        else {
          if ((int *)plVar10[3] == (int *)plVar10[4]) {
                    /* try { // try from 0135fda8 to 0135fe57 has its CatchHandler @ 013600ac */
            iVar9 = (**(code **)(*plVar10 + 0x48))();
          }
          else {
            iVar9 = *(int *)plVar10[3];
          }
          if (iVar9 == -1) {
            *param_1 = 0;
            goto joined_r0x0135fd90;
          }
          bVar5 = *param_1 == 0;
          if (param_2 != (long *)0x0) goto LAB_0135fdc4;
LAB_0135fd94:
          if (bVar5 != false) goto LAB_0135ff98;
          plVar10 = (long *)0x0;
        }
        plVar13 = (long *)*param_1;
        if ((int *)plVar13[3] == (int *)plVar13[4]) {
          iVar9 = (**(code **)(*plVar13 + 0x48))();
        }
        else {
          iVar9 = *(int *)plVar13[3];
        }
        pbVar19 = (byte *)((long)local_2c0 + 4);
        if ((*local_2c0 & 1) != 0) {
          pbVar19 = (byte *)local_2c0[2];
        }
        if (iVar9 != *(int *)(pbVar19 + uVar31 * 4)) goto LAB_0135ff98;
        plVar13 = (long *)*param_1;
        if (plVar13[3] == plVar13[4]) {
          (**(code **)(*plVar13 + 0x50))();
        }
        else {
          plVar13[3] = plVar13[3] + 4;
        }
        uVar31 = uVar31 + 1 & 0xffffffff;
        uVar11 = (ulong)(byte)((byte)*local_2c0 >> 1);
        if (((byte)*local_2c0 & 1) != 0) {
          uVar11 = local_2c0[1];
        }
        param_2 = plVar10;
      } while (uVar31 < uVar11);
    }
  }
  if (__ptr == puVar30) {
    uVar29 = 1;
    __ptr = puVar30;
  }
  else {
    uVar31 = (ulong)((byte)local_228._0_1_ >> 1);
    if ((local_228 & 1) != 0) {
      uVar31 = local_220;
    }
    if ((4 < (long)puVar30 - (long)__ptr) && (uVar31 != 0)) {
      puVar30 = puVar30 + -1;
      if (__ptr < puVar30) {
        puVar21 = puVar30;
        puVar24 = __ptr;
        do {
          puVar18 = puVar24 + 1;
          uVar27 = *puVar24;
          *puVar24 = *puVar21;
          puVar22 = puVar21 + -1;
          *puVar21 = uVar27;
          puVar21 = puVar22;
          puVar24 = puVar18;
        } while (puVar18 < puVar22);
        uVar31 = (ulong)((byte)local_228._0_1_ >> 1);
        pbVar4 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          uVar31 = local_220;
          pbVar4 = local_218;
        }
        pbVar19 = pbVar4;
        if (__ptr < puVar30) {
          puVar24 = __ptr;
          do {
            bVar20 = *pbVar19;
            if (((bVar20 != 0) && (bVar20 != 0xff)) && (*puVar24 != (uint)bVar20))
            goto LAB_0135ff98;
            puVar24 = puVar24 + 1;
            if (1 < (long)(pbVar4 + (uVar31 - (long)pbVar19))) {
              pbVar19 = pbVar19 + 1;
            }
          } while (puVar24 < puVar30);
        }
      }
      else {
        pbVar19 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          pbVar19 = local_218;
        }
      }
      bVar20 = *pbVar19;
      if (((bVar20 != 0) && (bVar20 != 0xff)) && ((uint)bVar20 <= *puVar30 - 1)) {
LAB_0135ff98:
        uVar29 = 0;
        *param_6 = *param_6 | 4;
        goto joined_r0x0135ff44;
      }
    }
    uVar29 = 1;
  }
joined_r0x0135ff44:
  if ((local_288 & 1) != 0) {
    operator_delete(local_278);
  }
  if ((local_270 & 1) != 0) {
    operator_delete(local_260);
  }
  if ((local_258 & 1) != 0) {
    operator_delete(local_248);
  }
  if ((local_240 & 1) != 0) {
    operator_delete(local_230);
  }
  if ((local_228 & 1) != 0) {
    operator_delete(local_218);
  }
  if (__ptr != (uint *)0x0) {
                    /* try { // try from 01360024 to 0136002f has its CatchHandler @ 01360084 */
    (*local_2b8)(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) == local_70[0]) {
    return uVar29;
  }
LAB_01360080:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

