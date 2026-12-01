// rea decompile_all
// name: FUN_00adff60
// address: 0xadff60
// body: available
// range: 0xadff60-0xae0527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00adff60(long *param_1,undefined1 *param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  void *__s1;
  long lVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  uint local_a0 [4];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  *param_2 = 0;
  uVar3 = *(uint *)(param_1 + 0x7e);
  if (uVar3 == 0) {
    iVar10 = 0;
  }
  else {
    pcVar1 = (char *)((long)&local_78 + 4);
    lVar13 = 0;
    iVar10 = 0;
    do {
      plVar11 = *(long **)(param_1[0x7d] + lVar13 + 0x10);
      lVar7 = (**(code **)(*plVar11 + 0xe8))(plVar11);
      lVar8 = (**(code **)(*plVar11 + 0x160))(plVar11);
      iVar6 = (int)plVar11[99];
      __s1 = (void *)plVar11[0x62];
      if ((iVar6 == DAT_0145ac18) &&
         ((iVar6 == 0 || (iVar5 = memcmp(__s1,DAT_0145ac10,(long)iVar6), iVar5 == 0)))) {
        lVar12 = plVar11[0x61];
        local_a0[0] = FUN_00a11864(plVar11);
        lVar2 = lVar12 + 0x58;
        iVar6 = FUN_00ae8314(param_1 + 0x82,lVar2);
        if (iVar6 == (int)param_1[0x83]) {
          bVar4 = false;
        }
        else {
          lVar14 = *(long *)(param_1[0x82] + (long)iVar6 * 0x18 + 0x10);
          if (lVar14 == 0) {
            bVar4 = false;
          }
          else {
            dVar15 = (double)FUN_012374b4();
            dVar16 = *(double *)(lVar14 + 0x58);
            iVar6 = 0;
            if (dVar15 != dVar16) {
              iVar6 = -0x7f;
            }
            if (dVar16 < dVar15) {
              iVar6 = 1;
            }
            if (dVar15 < dVar16) {
              iVar6 = -1;
            }
            bVar4 = iVar6 != -0x7f && iVar6 < 0;
          }
        }
        if (local_a0[0] < 7) {
          if ((1 << (ulong)(local_a0[0] & 0x1f) & 0x5aU) == 0) {
            if (local_a0[0] != 5) goto LAB_00ae02ec;
            iVar6 = *(int *)(lVar12 + 0x1dc);
            if ((lVar7 != 0) && (iVar6 == 4 || iVar6 == 1)) {
              local_90 = "Account %{} needs to switch to push\n";
              local_88 = 0x24;
              FUN_00652d10(&local_80,&local_90,lVar2);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00ae02e0 to 00ae02e7 has its CatchHandler @ 00ae0544 */
              FUN_00c30fe4(&local_70);
              goto LAB_00ae002c;
            }
            if (iVar6 != 2) goto LAB_00ae0218;
            goto LAB_00ae0374;
          }
        }
        else {
LAB_00ae02ec:
          if (!bVar4) {
            if ((local_a0[0] == 8) &&
               (uVar9 = (**(code **)(*param_1 + 0x10))(param_1,lVar12), (uVar9 & 1) != 0)) {
              local_78 = 0;
              local_70 = "Account %{} busy (%{}), but should register\n";
              local_68 = 0x2c;
                    /* try { // try from 00ae032c to 00ae033f has its CatchHandler @ 00ae0530 */
              local_80 = pcVar1;
              FUN_00ae6b04(&local_80,&local_70,lVar2,local_a0);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00ae0360 to 00ae0367 has its CatchHandler @ 00ae052c */
              FUN_00c30fe4(&local_70);
              goto LAB_00ae002c;
            }
LAB_00ae0374:
            if ((lVar7 == 0) || (lVar7 = *(long *)(lVar7 + 8), lVar7 == 0)) {
LAB_00ae0430:
              if ((lVar8 == 0) ||
                 ((uVar9 = FUN_00aaeed4(lVar8), (uVar9 & 1) == 0 &&
                  (uVar9 = FUN_00aaf8f4(lVar8), (uVar9 & 1) == 0)))) {
                local_78 = 0;
                local_70 = "Account %{} ready for sleep (%{})\n";
                local_68 = 0x22;
                    /* try { // try from 00ae04b8 to 00ae04cb has its CatchHandler @ 00ae0540 */
                local_80 = pcVar1;
                FUN_00ae6b04(&local_80,&local_70,lVar2,local_a0);
                local_70 = "";
                if (local_80 != (char *)0x0) {
                  local_70 = local_80;
                }
                local_68 = (undefined4)local_78;
                    /* try { // try from 00ae04ec to 00ae04f3 has its CatchHandler @ 00ae053c */
                FUN_00c30fe4(&local_70);
                FUN_0121c4d4(&local_80);
                goto LAB_00ae00f4;
              }
              local_90 = "Account %{} busy, external reprovisioning in progress\n";
              local_88 = 0x36;
              FUN_00652d10(&local_80,&local_90,lVar2);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00ae0490 to 00ae0497 has its CatchHandler @ 00ae0538 */
              FUN_00c30fe4(&local_70);
            }
            else if (*(long *)(lVar7 + 0x1208) == 0) {
              if (*(long *)(lVar7 + 0x1218) == 0) goto LAB_00ae0430;
              local_90 = "Account %{} busy, sipis registration is refreshing\n";
              local_88 = 0x33;
              FUN_00652d10(&local_80,&local_90,lVar2);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00ae0424 to 00ae042b has its CatchHandler @ 00ae0528 */
              FUN_00c30fe4(&local_70);
            }
            else {
              local_90 = "Account %{} busy, sipis registrar pending\n";
              local_88 = 0x2a;
              FUN_00652d10(&local_80,&local_90,lVar2);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00ae03cc to 00ae03d3 has its CatchHandler @ 00ae0534 */
              FUN_00c30fe4(&local_70);
            }
            goto LAB_00ae002c;
          }
        }
LAB_00ae0218:
        local_78 = 0;
        local_70 = "Account %{} busy (%{})\n";
        local_68 = 0x17;
                    /* try { // try from 00ae0234 to 00ae0247 has its CatchHandler @ 00ae0550 */
        local_80 = pcVar1;
        FUN_00ae6b04(&local_80,&local_70,lVar2,local_a0);
        local_70 = "";
        if (local_80 != (char *)0x0) {
          local_70 = local_80;
        }
        local_68 = (undefined4)local_78;
                    /* try { // try from 00ae0268 to 00ae026f has its CatchHandler @ 00ae054c */
        FUN_00c30fe4(&local_70);
LAB_00ae002c:
        FUN_0121c4d4(&local_80);
        iVar10 = iVar10 + 1;
      }
      else {
        if ((iVar6 == DAT_0145b258) &&
           (((iVar6 == 0 || (iVar6 = memcmp(__s1,DAT_0145b250,(long)iVar6), iVar6 == 0)) &&
            (iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11), iVar6 == 5)))) {
          (**(code **)(*plVar11 + 0x30))(plVar11);
          FUN_00a2ed64(local_a0);
          local_90 = "Push Agent %{} not ready for sleep, state %{}\n";
          local_88 = 0x2e;
          FUN_00a24f9c(&local_80,&local_90,plVar11 + 100,local_a0);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = (undefined4)local_78;
                    /* try { // try from 00ae0024 to 00ae002b has its CatchHandler @ 00ae0548 */
          FUN_00c30fe4(&local_70);
          goto LAB_00ae002c;
        }
LAB_00ae00f4:
        uVar9 = (**(code **)(*plVar11 + 0x68))(plVar11);
        if ((uVar9 & 1) != 0) {
          local_90 = "Agent %{} has a busy messaging transport\n";
          local_88 = 0x29;
          FUN_00652d10(&local_80,&local_90,plVar11 + 100);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = (undefined4)local_78;
                    /* try { // try from 00ae014c to 00ae0153 has its CatchHandler @ 00ae0554 */
          FUN_00c30fe4(&local_70);
          goto LAB_00ae002c;
        }
      }
      lVar13 = lVar13 + 0x18;
    } while ((ulong)uVar3 * 0x18 != lVar13);
  }
  return iVar10;
}

