// rea decompile_all
// name: VideoCodec::RtpDemuxer::getNextEncodedFrame
// address: 0x8ed92c
// body: available
// range: 0x8ed92c-0x8edadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::getNextEncodedFrame(bool&) */

void VideoCodec::RtpDemuxer::getNextEncodedFrame(bool *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 *in_x1;
  undefined8 *in_x8;
  void *pvVar3;
  int local_c4;
  undefined1 local_c0 [4];
  char local_bc [4];
  char local_b8 [4];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined1 local_ac [4];
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  void *local_88;
  undefined8 *local_80;
  int local_78;
  undefined8 *local_70;
  int local_68;
  
  *in_x1 = 0;
  local_78 = *(int *)(param_1 + 0x28);
  *in_x8 = 0;
  if (local_78 != 0) {
    do {
      local_80 = *(undefined8 **)(param_1 + 0x20);
      pvVar3 = (void *)*local_80;
      local_70 = local_80 + 1;
      local_68 = local_78 + -1;
      local_88 = pvVar3;
      FUN_008efba8(&local_80,&local_70);
      iVar1 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar1 + -1;
      if (((*(char *)((long)pvVar3 + 0x11) == '\0') || (*(char *)((long)pvVar3 + 0x10) == '\0')) ||
         (*(char *)((long)pvVar3 + 0x12) == '\0')) {
        local_ac[0] = *(undefined1 *)((long)pvVar3 + 0x13);
        local_c0[0] = *(char *)((long)pvVar3 + 0x10) != '\0';
        uStack_b0 = *(undefined4 *)((long)pvVar3 + 0x18);
        local_b4 = *(undefined4 *)((long)pvVar3 + 0x20);
        local_a8 = 
        "have incomplete frame (I=%{d}, ts=%{d}, firstSeq=%{d}, lastSeq=%{d}, fragmentCount=%{d}, terminated=%{d}, hasBeginning=%{d}, continuous=%{d}, totalFrames=%{d}), discarding\n"
        ;
        local_70 = (undefined8 *)CONCAT44(local_70._4_4_,*(undefined4 *)((long)pvVar3 + 0x30));
        local_80 = (undefined8 *)CONCAT44(local_80._4_4_,*(undefined4 *)((long)pvVar3 + 0x1c));
        local_a0 = 0xac;
                    /* try { // try from 008ed9d0 to 008ed9f7 has its CatchHandler @ 008edae0 */
        local_c4 = iVar1 + -1;
        local_bc[0] = *(char *)((long)pvVar3 + 0x11);
        local_b8[0] = *(char *)((long)pvVar3 + 0x12);
        FUN_008edafc(&local_a8,local_ac,&local_70,&local_80,&uStack_b0,&local_b4,local_b8,local_bc,
                     local_c0,&local_c4);
      }
      else {
        if (((*(int *)(param_1 + 0x34) == -1) ||
            (*(int *)((long)pvVar3 + 0x18) ==
             *(int *)((long)pvVar3 + 0x20) + *(int *)(param_1 + 0x34))) ||
           (*(char *)((long)pvVar3 + 0x13) != '\0')) {
          *in_x8 = pvVar3;
          cVar2 = *(char *)((long)pvVar3 + 0x13);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)((long)pvVar3 + 0x18);
          if (cVar2 == '\0') {
            return;
          }
          *in_x1 = 0;
          return;
        }
        local_98 = "have complete frame, but it does not follow the previous one - discarding\n";
        local_90 = 0x4a;
                    /* try { // try from 008eda94 to 008eda9b has its CatchHandler @ 008edadc */
        FUN_00c30fe4(&local_98);
      }
      *in_x1 = 1;
      FUN_008ee6b4(pvVar3);
      operator_delete(pvVar3);
      local_78 = *(int *)(param_1 + 0x28);
    } while (local_78 != 0);
  }
  return;
}

