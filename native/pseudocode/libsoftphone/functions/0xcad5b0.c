// rea decompile_all
// name: FUN_00cad5b0
// address: 0xcad5b0
// body: available
// range: 0xcad5b0-0xcada1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcada1c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cad5b0(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined4 *local_150;
  undefined4 local_148;
  char *local_140;
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined1 local_110 [8];
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  long *local_a8 [2];
  undefined1 auStack_98 [32];
  char *local_78;
  undefined4 local_70;
  
  *param_1 = 0;
                    /* try { // try from 00cad5dc to 00cad5e3 has its CatchHandler @ 00cada64 */
  FUN_0122c3b8(local_a8);
  lVar5 = *param_2;
  if (0 < *(int *)(lVar5 + 0x68)) {
    pcVar7 = "";
    if (*(char **)(lVar5 + 0x60) != (char *)0x0) {
      pcVar7 = *(char **)(lVar5 + 0x60);
    }
    if (*pcVar7 == '2') {
      local_b8 = *(undefined8 *)(lVar5 + 0x90);
      local_b0 = *(undefined4 *)(lVar5 + 0x98);
                    /* try { // try from 00cad624 to 00cad633 has its CatchHandler @ 00cada54 */
      uVar2 = FUN_01229028(local_a8,&local_b8,0);
      if ((((uVar2 & 1) != 0) && (*(int *)((long)local_a8[0] + -4) == 0x12)) &&
         ((*local_a8[0] == 0x726f5764616f7242 && local_a8[0][1] == 0x656877796e41736b) &&
          (short)local_a8[0][2] == 0x6572)) {
                    /* try { // try from 00cad6b4 to 00cad6bb has its CatchHandler @ 00cada30 */
        puVar3 = operator_new(0x18);
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + 4) = 0;
        *(undefined8 *)(puVar3 + 8) = 0;
        *param_1 = puVar3;
        local_d8 = "alertAllLocationsForClickToDialCalls";
        local_d0 = 0x24;
                    /* try { // try from 00cad6e8 to 00cad6f3 has its CatchHandler @ 00cada2c */
        lVar5 = FUN_0081a9b4(auStack_98,&local_d8);
        puVar6 = *(undefined4 **)(lVar5 + 8);
        local_c8 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_c8 = puVar6;
        }
        local_c0 = puVar6[-1];
        FUN_00cada78(puVar3,&local_c8);
        local_f0 = 0x24;
        local_f8 = "alertAllLocationsForGroupPagingCalls";
                    /* try { // try from 00cad728 to 00cad733 has its CatchHandler @ 00cada28 */
        lVar5 = FUN_0081a9b4(auStack_98,&local_f8);
        puVar6 = *(undefined4 **)(lVar5 + 8);
        local_e8 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_e8 = puVar6;
        }
        local_e0 = puVar6[-1];
        FUN_00cada78((long)puVar3 + 1,&local_e8);
        local_100 = 9;
        local_108 = "locations";
                    /* try { // try from 00cad76c to 00cad777 has its CatchHandler @ 00cada24 */
        lVar5 = FUN_0081a9b4(auStack_98,&local_108);
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (*(int *)(puVar3 + 10) < (int)uVar1) {
          if (0x2492492 < (int)uVar1) {
            local_138 = CONCAT44(local_138._4_4_,0x1c);
            local_140 = "Requested capacity too large";
                    /* try { // try from 00cada08 to 00cada1f has its CatchHandler @ 00cada20 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_140,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
          }
                    /* try { // try from 00cad7a4 to 00cad7af has its CatchHandler @ 00cada20 */
          FUN_00caf8f0(puVar3 + 4,uVar1);
          uVar1 = *(uint *)(lVar5 + 0x18);
        }
        uVar2 = (ulong)uVar1;
        if (uVar1 != 0) {
          uVar10 = 0;
          do {
            plVar8 = *(long **)(*(long *)(lVar5 + 0x10) + uVar10 * 8);
            plVar9 = (long *)*plVar8;
            if ((*(int *)((long)plVar9 + -4) == 8) && (*plVar9 == 0x6e6f697461636f6c)) {
              plVar8 = plVar8 + 2;
              local_128 = 0;
              local_138 = 0;
              uStack_118 = 0;
              local_78 = "locationUri";
              local_110[0] = 0;
              local_70 = 0xb;
                    /* try { // try from 00cad8ac to 00cad8f3 has its CatchHandler @ 00cada44 */
              local_140 = (char *)((long)&local_138 + 4);
              local_130 = (long)&local_128 + 4;
              local_120 = (undefined1 *)((long)&uStack_118 + 4);
              uVar1 = FUN_0122bc3c(plVar8,&local_78,0xffffffff);
              if (((int)uVar1 < 0) || (lVar4 = *(long *)(*plVar8 + (ulong)uVar1 * 8), lVar4 == 0)) {
                lVar4 = FUN_0122c33c();
              }
              pcVar7 = *(char **)(lVar4 + 8);
              local_78 = "";
              if (pcVar7 != (char *)0x0) {
                local_78 = pcVar7;
              }
              local_70 = *(undefined4 *)(pcVar7 + -4);
              FUN_0121cc9c(&local_140,&local_78);
              if ((int)local_138 != 0) {
                local_78 = "phoneNumber";
                local_70 = 0xb;
                    /* try { // try from 00cad910 to 00cad957 has its CatchHandler @ 00cada40 */
                uVar1 = FUN_0122bc3c(plVar8,&local_78,0xffffffff);
                if (((int)uVar1 < 0) || (lVar4 = *(long *)(*plVar8 + (ulong)uVar1 * 8), lVar4 == 0))
                {
                  lVar4 = FUN_0122c33c();
                }
                pcVar7 = *(char **)(lVar4 + 8);
                local_78 = "";
                if (pcVar7 != (char *)0x0) {
                  local_78 = pcVar7;
                }
                local_70 = *(undefined4 *)(pcVar7 + -4);
                FUN_0121cc9c(&local_130,&local_78);
                if ((int)local_128 != 0) {
                  local_78 = "description";
                  local_70 = 0xb;
                    /* try { // try from 00cad974 to 00cad9bb has its CatchHandler @ 00cada3c */
                  uVar1 = FUN_0122bc3c(plVar8,&local_78,0xffffffff);
                  if (((int)uVar1 < 0) ||
                     (lVar4 = *(long *)(*plVar8 + (ulong)uVar1 * 8), lVar4 == 0)) {
                    lVar4 = FUN_0122c33c();
                  }
                  pcVar7 = *(char **)(lVar4 + 8);
                  local_78 = "";
                  if (pcVar7 != (char *)0x0) {
                    local_78 = pcVar7;
                  }
                  local_70 = *(undefined4 *)(pcVar7 + -4);
                  FUN_0121cc9c(&local_120,&local_78);
                  local_78 = "active";
                  local_70 = 6;
                    /* try { // try from 00cad9d0 to 00cad9df has its CatchHandler @ 00cada38 */
                  uVar1 = FUN_0122bc3c(plVar8,&local_78,0xffffffff);
                  if (((int)uVar1 < 0) ||
                     (lVar4 = *(long *)(*plVar8 + (ulong)uVar1 * 8), lVar4 == 0)) {
                    /* try { // try from 00cad7f4 to 00cad7f7 has its CatchHandler @ 00cada38 */
                    lVar4 = FUN_0122c33c();
                  }
                  puVar6 = *(undefined4 **)(lVar4 + 8);
                  local_150 = &DAT_002bc31a;
                  if (puVar6 != (undefined4 *)0x0) {
                    local_150 = puVar6;
                  }
                  local_148 = puVar6[-1];
                  FUN_00cada78(local_110,&local_150);
                    /* try { // try from 00cad81c to 00cad827 has its CatchHandler @ 00cada34 */
                  FUN_00cafa5c(puVar3 + 4,&local_140);
                }
              }
              FUN_0121c4d4(&local_120);
              FUN_0121c4d4(&local_130);
              FUN_0121c4d4(&local_140);
              uVar2 = (ulong)*(uint *)(lVar5 + 0x18);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar2);
        }
      }
    }
  }
  FUN_0122c6f4(local_a8);
  return;
}

